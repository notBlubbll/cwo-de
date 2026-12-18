/* memscan_pos.c — read-only position-struct finder for the live CWO client.
 *
 * Scans committed readable memory of a PID for three consecutive float64 values
 * shaped like the player's global position (x ~ 2.47e9, y ~ 3.09e9, z ~ 0..5000),
 * then dumps the surrounding bytes so the struct layout can be inspected.
 *
 * Build: gcc -O2 -Wall -Wextra -o memscan_pos.exe memscan_pos.c
 * Usage: memscan_pos.exe <pid> [xlo xhi ylo yhi]
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static int in_range(double v, double lo, double hi)
{
    return v >= lo && v <= hi;
}

int main(int argc, char **argv)
{
    DWORD pid;
    HANDLE h;
    unsigned char *buf;
    const SIZE_T CHUNK = 16u << 20;
    MEMORY_BASIC_INFORMATION mbi;
    unsigned char *addr = NULL;
    double xlo = 2.40e9, xhi = 2.55e9, ylo = 3.00e9, yhi = 3.20e9;
    int hits = 0;
    unsigned long long scanned = 0;

    if (argc < 2) {
        fprintf(stderr, "usage: %s <pid> [xlo xhi ylo yhi]\n", argv[0]);
        return 2;
    }
    pid = (DWORD)strtoul(argv[1], NULL, 10);
    if (argc >= 6) {
        xlo = atof(argv[2]);
        xhi = atof(argv[3]);
        ylo = atof(argv[4]);
        yhi = atof(argv[5]);
    }

    h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) {
        fprintf(stderr, "OpenProcess(%lu) failed: %lu\n", pid, GetLastError());
        return 3;
    }
    buf = (unsigned char *)malloc(CHUNK);
    if (!buf) {
        CloseHandle(h);
        return 4;
    }

    while (VirtualQueryEx(h, addr, &mbi, sizeof mbi) == sizeof mbi) {
        SIZE_T sz = mbi.RegionSize;
        if (mbi.State == MEM_COMMIT &&
            (mbi.Protect & (PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                            PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE)) &&
            !(mbi.Protect & PAGE_GUARD)) {
            unsigned char *base = (unsigned char *)mbi.BaseAddress;
            SIZE_T done = 0;
            while (done < sz) {
                SIZE_T want = sz - done;
                SIZE_T got = 0;
                SIZE_T i;
                if (want > CHUNK)
                    want = CHUNK;
                if (!ReadProcessMemory(h, base + done, buf, want, &got)) {
                    SIZE_T step = got ? got : 0x1000;
                    done += step;
                    continue;
                }
                for (i = 0; i + 24 <= got; i += 8) {
                    double a, b, c;
                    memcpy(&a, buf + i, 8);
                    memcpy(&b, buf + i + 8, 8);
                    memcpy(&c, buf + i + 16, 8);
                    if (in_range(a, xlo, xhi) && in_range(b, ylo, yhi) && c > -1000.0 && c < 5000.0) {
                        unsigned char *at = base + done + i;
                        SIZE_T back = 64, fwd = 96, k;
                        unsigned char dump[160];
                        SIZE_T dn = 0;
                        hits++;
                        printf("HIT %d at %p  x=%.6f y=%.6f z=%.6f\n", hits, (void *)at, a, b, c);
                        if (hits <= 25) {
                            if (at - base - done >= back)
                                memcpy(dump, buf + i - back, back), dn = back;
                            else
                                dn = 0;
                            if (dn + fwd <= sizeof dump)
                                memcpy(dump + dn, buf + i, fwd), dn += fwd;
                            for (k = 0; k + 16 <= dn; k += 16) {
                                SIZE_T q;
                                printf("   %p:", (void *)(at - dn + k));
                                for (q = 0; q < 16; q++)
                                    printf(" %02X", dump[k + q]);
                                printf("\n");
                            }
                        }
                        if (hits > 25)
                            break;
                    }
                }
                done += got;
                scanned += got;
            }
        }
        if (hits > 25)
            break;
        addr = (unsigned char *)mbi.BaseAddress + mbi.RegionSize;
        if (addr < (unsigned char *)mbi.BaseAddress)
            break;
    }
    printf("\nscanned %.1f MB, hits=%d\n", (double)scanned / (1024.0 * 1024.0), hits);
    free(buf);
    CloseHandle(h);
    return hits ? 0 : 1;
}
