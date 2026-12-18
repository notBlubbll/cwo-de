/* write_dword.c — write one 32-bit value at an address in a target process.
 * Build: gcc -O2 -Wall -Wextra -o write_dword.exe write_dword.c
 * Usage: write_dword.exe <pid> <addr-hex> <value-dec>
 * Prints OK <addr> <old> -> <new>
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    DWORD pid, value, old = 0;
    unsigned long long addr;
    HANDLE h;
    SIZE_T got = 0, wrote = 0;
    DWORD prot = 0;

    if (argc < 4) {
        fprintf(stderr, "usage: %s <pid> <addr-hex> <value>\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    addr = _strtoui64(argv[2], NULL, 16);
    value = (DWORD)strtoul(argv[3], NULL, 10);

    h = OpenProcess(PROCESS_VM_READ | PROCESS_VM_WRITE | PROCESS_VM_OPERATION |
                    PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        return 3;
    }
    if (!ReadProcessMemory(h, (LPCVOID)addr, &old, 4, &got) || got != 4) {
        fprintf(stderr, "read failed: %lu\n", GetLastError());
        CloseHandle(h);
        return 4;
    }
    if (VirtualProtectEx(h, (LPVOID)addr, 4, PAGE_READWRITE, &prot) == 0) {
        fprintf(stderr, "VirtualProtectEx failed: %lu\n", GetLastError());
        CloseHandle(h);
        return 5;
    }
    if (!WriteProcessMemory(h, (LPVOID)addr, &value, 4, &wrote) || wrote != 4) {
        fprintf(stderr, "write failed: %lu\n", GetLastError());
        CloseHandle(h);
        return 6;
    }
    VirtualProtectEx(h, (LPVOID)addr, 4, prot, &prot);
    printf("OK %016llX %lu -> %lu\n", addr, (unsigned long)old, (unsigned long)value);
    CloseHandle(h);
    return 0;
}
