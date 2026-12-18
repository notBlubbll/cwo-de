/* find_dword_rw.c — scan only committed, private, writable memory for a dword.
 * Much faster than walking the whole address space (skips images, mapped files, stacks).
 * Build: gcc -O2 -Wall -Wextra -o find_dword_rw.exe find_dword_rw.c
 * Usage: find_dword_rw.exe <pid> <value> [limit] > out.txt
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{
    DWORD pid, value;
    int limit = 5000, hits = 0;
    HANDLE h;
    MEMORY_BASIC_INFORMATION mbi;
    unsigned char *addr = NULL;
    unsigned long long scanned = 0;

    if (argc < 3) {
        fprintf(stderr, "usage: %s <pid> <value> [limit]\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    value = (DWORD)strtoul(argv[2], NULL, 10);
    if (argc >= 4)
        limit = atoi(argv[3]);

    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        return 3;
    }

    while (VirtualQueryEx(h, addr, &mbi, sizeof mbi) == sizeof mbi) {
        if (mbi.State == MEM_COMMIT && mbi.Type == MEM_PRIVATE &&
            (mbi.Protect == PAGE_READWRITE || mbi.Protect == PAGE_WRITECOPY) &&
            mbi.RegionSize < (512ull << 20)) {
            SIZE_T sz = mbi.RegionSize, done = 0;
            unsigned char *buf = (unsigned char *)malloc(sz < (4u << 20) ? sz : (4u << 20));
            if (!buf)
                break;
            while (done < sz) {
                SIZE_T want = sz - done, got = 0, i;
                if (want > (4u << 20))
                    want = 4u << 20;
                if (!ReadProcessMemory(h, mbi.BaseAddress + done, buf, want, &got) || got == 0) {
                    done += 0x1000;
                    continue;
                }
                for (i = 0; i + 4 <= got; i += 4) {
                    DWORD v;
                    memcpy(&v, buf + i, 4);
                    if (v == value) {
                        printf("%016llX\n", (unsigned long long)((unsigned char *)mbi.BaseAddress + done + i));
                        if (++hits >= limit) {
                            free(buf);
                            goto done;
                        }
                    }
                }
                done += got;
                scanned += got;
            }
            free(buf);
        }
        addr = (unsigned char *)mbi.BaseAddress + mbi.RegionSize;
        if (addr < (unsigned char *)mbi.BaseAddress)
            break;
    }
done:
    fprintf(stderr, "scanned %.1f MB, hits=%d, value=%lu\n",
            (double)scanned / (1024.0 * 1024.0), hits, (unsigned long)value);
    CloseHandle(h);
    return hits ? 0 : 1;
}
