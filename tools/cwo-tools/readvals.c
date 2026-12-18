/* readvals.c — read dwords at a list of addresses in a target process.
 * Build: gcc -O2 -Wall -Wextra -o readvals.exe readvals.c
 * Usage: readvals.exe <pid> <addrfile>   (one hex address per line)
 * Prints: <addr> <value>  (value = -1 when unreadable)
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv)
{
    DWORD pid;
    FILE *f;
    HANDLE h;
    char line[128];
    int n = 0;

    if (argc < 3) {
        fprintf(stderr, "usage: %s <pid> <addrfile>\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    f = fopen(argv[2], "r");
    if (!f) {
        fprintf(stderr, "cannot open %s\n", argv[2]);
        return 3;
    }
    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        fclose(f);
        return 4;
    }
    while (fgets(line, sizeof line, f)) {
        unsigned long long addr = _strtoui64(line, NULL, 16);
        DWORD v = 0xFFFFFFFFu;
        SIZE_T got = 0;
        if (addr && ReadProcessMemory(h, (LPCVOID)addr, &v, 4, &got) && got == 4)
            printf("%016llX %lu\n", addr, (unsigned long)v);
        else
            printf("%016llX -1\n", addr);
        n++;
    }
    fclose(f);
    CloseHandle(h);
    fprintf(stderr, "read %d addresses\n", n);
    return 0;
}
