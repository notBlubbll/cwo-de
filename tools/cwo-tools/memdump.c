/* memdump.c — read-only hex dump of a target process range.
 * Flags qwords that point into a module range (object/vtable detection).
 * Build: gcc -O2 -Wall -Wextra -o memdump.exe memdump.c
 * Usage: memdump.exe <pid> <addr-hex> <size> [modlo-hex modhi-hex]
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{
    DWORD pid;
    unsigned long long addr, lo = 0, hi = 0;
    SIZE_T size;
    HANDLE h;
    unsigned char *buf;
    SIZE_T got = 0;
    SIZE_T i;
    int have_mod = 0;

    if (argc < 4) {
        fprintf(stderr, "usage: %s <pid> <addr-hex> <size> [modlo-hex modhi-hex]\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    addr = _strtoui64(argv[2], NULL, 16);
    size = (SIZE_T)strtoul(argv[3], NULL, 10);
    if (argc >= 6) {
        lo = _strtoui64(argv[4], NULL, 16);
        hi = _strtoui64(argv[5], NULL, 16);
        have_mod = 1;
    }
    if (size > (1u << 20))
        size = 1u << 20;

    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        return 3;
    }
    buf = (unsigned char *)malloc(size);
    if (!buf) {
        CloseHandle(h);
        return 4;
    }
    if (!ReadProcessMemory(h, (LPCVOID)addr, buf, size, &got) || got == 0) {
        fprintf(stderr, "ReadProcessMemory failed at %p (err %lu)\n", (void *)addr, GetLastError());
        free(buf);
        CloseHandle(h);
        return 5;
    }

    for (i = 0; i + 16 <= got; i += 16) {
        SIZE_T q;
        unsigned long long a, b;
        printf("%016llX:", addr + i);
        for (q = 0; q < 16; q++)
            printf(" %02X", buf[i + q]);
        memcpy(&a, buf + i, 8);
        memcpy(&b, buf + i + 8, 8);
        if (have_mod) {
            if (a >= lo && a < hi)
                printf("   [ptr->mod @+0x%llX]", a - lo);
            if (b >= lo && b < hi)
                printf("   [ptr->mod @+0x%llX]", b - lo);
        }
        printf("\n");
    }
    printf("\nread %llu bytes from %p\n", (unsigned long long)got, (void *)addr);
    free(buf);
    CloseHandle(h);
    return 0;
}
