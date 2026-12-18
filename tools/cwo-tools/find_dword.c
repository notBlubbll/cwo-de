/* find_dword.c — read-only scan of an address range for a 32-bit value.
 * Build: gcc -O2 -Wall -Wextra -o find_dword.exe find_dword.c
 * Usage: find_dword.exe <pid> <value-dec> <lo-hex> <hi-hex> [limit]
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{
    DWORD pid, value;
    unsigned long long lo, hi;
    int limit = 40, hits = 0;
    HANDLE h;
    unsigned char *buf;
    const SIZE_T CHUNK = 1u << 20;
    unsigned long long at;

    if (argc < 5) {
        fprintf(stderr, "usage: %s <pid> <value> <lo-hex> <hi-hex> [limit]\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    value = (DWORD)strtoul(argv[2], NULL, 10);
    lo = _strtoui64(argv[3], NULL, 16);
    hi = _strtoui64(argv[4], NULL, 16);
    if (argc >= 6)
        limit = atoi(argv[5]);

    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        return 3;
    }
    buf = (unsigned char *)malloc(CHUNK);
    if (!buf) {
        CloseHandle(h);
        return 4;
    }

    for (at = lo; at < hi; at += CHUNK) {
        SIZE_T want = (SIZE_T)((hi - at) < CHUNK ? (hi - at) : CHUNK);
        SIZE_T got = 0;
        SIZE_T i;
        if (!ReadProcessMemory(h, (LPCVOID)at, buf, want, &got) || got == 0)
            continue;
        for (i = 0; i + 4 <= got; i += 4) {
            DWORD v;
            memcpy(&v, buf + i, 4);
            if (v == value) {
                printf("%016llX\n", at + i);
                if (++hits >= limit)
                    goto done;
            }
        }
    }
done:
    printf("\nhits=%d value=%lu\n", hits, (unsigned long)value);
    free(buf);
    CloseHandle(h);
    return hits ? 0 : 1;
}
