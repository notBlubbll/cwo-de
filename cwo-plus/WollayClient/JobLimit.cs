using System.Diagnostics;
using System.Runtime.InteropServices;

namespace WollayClient;

/// <summary>
/// Caps a child process's memory with a Windows Job Object. The game is a 109 MB module plus a
/// huge heap, so this is the only reliable way to bound it from outside.
///
/// JOB_OBJECT_LIMIT_PROCESS_MEMORY  caps a single process.
/// JOB_OBJECT_LIMIT_JOB_MEMORY      caps the whole job (same thing for one process).
/// JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE ties its lifetime to ours, so no orphaned game.
/// ExtendedLimitInformation is JobObjectInfoClass 9.
/// </summary>
public static class JobLimit
{
    [StructLayout(LayoutKind.Sequential)]
    private struct JOBOBJECT_BASIC_LIMIT_INFORMATION
    {
        public long PerProcessUserTimeLimit;
        public long PerJobUserTimeLimit;
        public uint LimitFlags;
        public UIntPtr MinimumWorkingSetSize;
        public UIntPtr MaximumWorkingSetSize;
        public uint ActiveProcessLimit;
        public UIntPtr Affinity;
        public uint PriorityClass;
        public uint SchedulingClass;
    }

    [StructLayout(LayoutKind.Sequential)]
    private struct IO_COUNTERS
    {
        public ulong ReadOperationCount, WriteOperationCount, OtherOperationCount;
        public ulong ReadTransferCount, WriteTransferCount, OtherTransferCount;
    }

    [StructLayout(LayoutKind.Sequential)]
    private struct JOBOBJECT_EXTENDED_LIMIT_INFORMATION
    {
        public JOBOBJECT_BASIC_LIMIT_INFORMATION BasicLimitInformation;
        public IO_COUNTERS IoInfo;
        public UIntPtr ProcessMemoryLimit;
        public UIntPtr JobMemoryLimit;
        public UIntPtr PeakProcessMemoryUsed;
        public UIntPtr PeakJobMemoryUsed;
    }

    private const uint JOB_OBJECT_LIMIT_PROCESS_MEMORY = 0x00000100;
    private const uint JOB_OBJECT_LIMIT_JOB_MEMORY = 0x00000200;
    private const uint JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE = 0x00002000;
    private const uint JOB_OBJECT_LIMIT_WORKING_SET = 0x00001000;

    /// <summary>
    /// Soft cap on the game's RESIDENT memory (working set) instead of its commit. This can never
    /// fail an allocation — Windows simply trims pages — which matters because the game reserves a
    /// large block at startup ("initializing game data and reserving world memory") and a commit cap
    /// makes that reservation fail with "System memory allocation failed".
    /// Returns null on success, else a human-readable reason.
    /// </summary>
    public static string ApplyWorkingSet(Process p, long maxBytes)
    {
        if (maxBytes <= 0) return null;
        try
        {
            if (_job == IntPtr.Zero)
            {
                _job = CreateJobObject(IntPtr.Zero, null);
                if (_job == IntPtr.Zero)
                    return "CreateJobObject failed (" + Marshal.GetLastWin32Error() + ")";
            }

            var info = new JOBOBJECT_EXTENDED_LIMIT_INFORMATION
            {
                BasicLimitInformation = new JOBOBJECT_BASIC_LIMIT_INFORMATION
                {
                    LimitFlags = JOB_OBJECT_LIMIT_WORKING_SET | JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE,
                    MinimumWorkingSetSize = (UIntPtr)(64L * 1024 * 1024),
                    MaximumWorkingSetSize = (UIntPtr)maxBytes,
                },
            };

            var size = Marshal.SizeOf<JOBOBJECT_EXTENDED_LIMIT_INFORMATION>();
            var buf = Marshal.AllocHGlobal(size);
            try
            {
                Marshal.StructureToPtr(info, buf, false);
                if (!SetInformationJobObject(_job, JobObjectExtendedLimitInformation, buf, (uint)size))
                    return "SetInformationJobObject failed (" + Marshal.GetLastWin32Error() + ")";
            }
            finally { Marshal.FreeHGlobal(buf); }

            if (!AssignProcessToJobObject(_job, p.Handle))
                return "AssignProcessToJobObject failed (" + Marshal.GetLastWin32Error() + ")";

            return $"working set capped at {maxBytes / (1024 * 1024)} MB (pages trimmed; allocations unaffected)";
        }
        catch (Exception ex) { return "job setup failed: " + ex.Message; }
    }
    private const int JobObjectExtendedLimitInformation = 9;

    [DllImport("kernel32.dll", CharSet = CharSet.Unicode)]
    private static extern IntPtr CreateJobObject(IntPtr lpJobAttributes, string lpName);

    [DllImport("kernel32.dll")]
    private static extern bool SetInformationJobObject(IntPtr hJob, int infoClass, IntPtr lpInfo, uint cbInfo);

    [DllImport("kernel32.dll")]
    private static extern bool AssignProcessToJobObject(IntPtr hJob, IntPtr hProcess);

    [DllImport("psapi.dll", SetLastError = true)]
    private static extern bool EmptyWorkingSet(IntPtr hProcess);

    /// <summary>
    /// Force the process to page out what it is not actively touching. This is the aggressive lever:
    /// combined with a working-set cap it keeps the game's resident set far below its natural 7.8 GB
    /// without ever failing an allocation (unlike a commit cap, which breaks the world-memory
    /// reservation outright). Returns bytes still resident, or -1 on failure.
    /// </summary>
    public static long Trim(Process p)
    {
        try
        {
            if (p.HasExited) return -1;
            if (!EmptyWorkingSet(p.Handle)) return -1;
            p.Refresh();
            return p.WorkingSet64;
        }
        catch { return -1; }
    }

    private static IntPtr _job = IntPtr.Zero;   // keep alive for the process lifetime

    /// <summary>Returns null on success, else a human-readable reason.</summary>
    public static string Apply(Process p, long limitBytes)
    {
        if (limitBytes <= 0) return null;
        try
        {
            if (_job == IntPtr.Zero)
            {
                _job = CreateJobObject(IntPtr.Zero, null);
                if (_job == IntPtr.Zero) return "CreateJobObject failed (" + Marshal.GetLastWin32Error() + ")";

                var info = new JOBOBJECT_EXTENDED_LIMIT_INFORMATION
                {
                    BasicLimitInformation = new JOBOBJECT_BASIC_LIMIT_INFORMATION
                    {
                        LimitFlags = JOB_OBJECT_LIMIT_PROCESS_MEMORY
                                   | JOB_OBJECT_LIMIT_JOB_MEMORY
                                   | JOB_OBJECT_LIMIT_KILL_ON_JOB_CLOSE,
                    },
                    ProcessMemoryLimit = (UIntPtr)limitBytes,
                    JobMemoryLimit = (UIntPtr)limitBytes,
                };

                var size = Marshal.SizeOf<JOBOBJECT_EXTENDED_LIMIT_INFORMATION>();
                var buf = Marshal.AllocHGlobal(size);
                try
                {
                    Marshal.StructureToPtr(info, buf, false);
                    if (!SetInformationJobObject(_job, JobObjectExtendedLimitInformation, buf, (uint)size))
                        return "SetInformationJobObject failed (" + Marshal.GetLastWin32Error() + ")";
                }
                finally { Marshal.FreeHGlobal(buf); }
            }

            if (!AssignProcessToJobObject(_job, p.Handle))
                return "AssignProcessToJobObject failed (" + Marshal.GetLastWin32Error() + ")";
            return null;
        }
        catch (Exception e) { return e.Message; }
    }
}
