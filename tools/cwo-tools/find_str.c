/* find_str.c — read-only scan for an ASCII and/or UTF-16LE string in a target process.
 * Prints every hit address plus a 96-byte hex window starting at the hit.
 * Build: gcc -O2 -Wall -Wextra -o find_str.exe find_str.c
 * Usage: find_str.exe <pid> <text> [limit]
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{
    DWORD pid;
    const char *text;
    int limit = 12, hits = 0;
    size_t n, i;
    unsigned char *ascii, *wide;
    HANDLE h;
    MEMORY_BASIC_INFORMATION mbi;
    unsigned char *addr = NULL;

    if (argc < 3) {
        fprintf(stderr, "usage: %s <pid> <text> [limit]\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    text = argv[2];
    if (argc >= 4)
        limit = atoi(argv[3]);
    n = strlen(text);

    ascii = (unsigned char *)malloc(n);
    wide = (unsigned char *)malloc(n * 2);
    if (!ascii || !wide)
        return 4;
    memcpy(ascii, text, n);
    for (i = 0; i < n; i++) {
        wide[i * 2] = (unsigned char)text[i];
        wide[i * 2 + 1] = 0;
    }

    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess failed: %lu\n", GetLastError());
        return 3;
    }

    while (VirtualQueryEx(h, addr, &mbi, sizeof mbi) == sizeof mbi) {
        SIZE_T sz = mbi.RegionSize;
        if (mbi.State == MEM_COMMIT &&
            (mbi.Protect & (PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                            PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE)) &&
            !(mbi.Protect & PAGE_GUARD)) {
            unsigned char *base = (unsigned char *)mbi.BaseAddress;
            const SIZE_T CHUNK = 8u << 20;
            SIZE_T done = 0;
            while (done < sz) {
                SIZE_T want = sz - done;
                SIZE_T got = 0;
                unsigned char *buf;
                if (want > CHUNK)
                    want = CHUNK;
                buf = (unsigned char *)malloc(want);
                if (!buf)
                    break;
                if (!ReadProcessMemory(h, base + done, buf, want, &got) || got == 0) {
                    free(buf);
                    done += 0x1000;
                    continue;
                }
                for (i = 0; i + n <= got; i++) {
                    int is_ascii = memcmp(buf + i, ascii, n) == 0;
                    int is_wide = (i + n * 2 <= got) && memcmp(buf + i, wide, n * 2) == 0;
                    if (is_ascii || is_wide) {
                        unsigned long long at = (unsigned long long)(base + done + i);
                        SIZE_T k;
                        hits++;
                        printf("HIT %d %s at %016llX\n", hits, is_ascii ? "ascii" : "utf16", at);
                        for (k = 0; k < 96; k += 16) {
                            SIZE_T q;
                            printf("   %016llX:", at + k);
                            for (q = 0; q < 16 && i + k + q < got; q++)
                                printf(" %02X", buf[i + k + q]);
                            printf("\n");
                        }
                        if (hits >= limit) {
                            free(buf);
                            goto done;
                        }
                    }
                }
                free(buf);
                done += got;
            }
        }
        addr = (unsigned char *)mbi.BaseAddress + mbi.RegionSize;
        if (addr < (unsigned char *)mbi.BaseAddress)
            break;
    }
done:
    printf("\nhits=%d\n", hits);
    CloseHandle(h);
    return hits ? 0 : 1;
}
