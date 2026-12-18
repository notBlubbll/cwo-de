/* memscan.c - read-only scan of a process for wollay.com / wollay.win
 * (ASCII + UTF-16LE), with hit-address reports for the survivors.
 * Build: gcc -O2 -o memscan.exe memscan.c
 * Usage: memscan.exe <pid> [report]   (report = print hit addresses) */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static const BYTE A_COM[10]  = { 'w','o','l','l','a','y','.','c','o','m' };
static const BYTE A_WIN[10]  = { 'w','o','l','l','a','y','.','w','i','n' };
static const BYTE W_COM[20]  = { 'w',0,'o',0,'l',0,'l',0,'a',0,'y',0,'.',0,'c',0,'o',0,'m',0 };
static const BYTE W_WIN[20]  = { 'w',0,'o',0,'l',0,'l',0,'a',0,'y',0,'.',0,'w',0,'i',0,'n',0 };

static MEMORY_BASIC_INFORMATION mbi_g;

static void scan_region(BYTE *base, SIZE_T size, const BYTE *pat, SIZE_T plen,
                        int wide, const char *tag, int report, SIZE_T *count)
{
    BYTE *p = base, *end;
    if (size < plen) return;
    end = base + size;
    while (p + plen <= end) {
        p = (BYTE *)memchr(p, pat[0], (SIZE_T)(end - (plen - 1) - p));
        if (!p) break;
        if ((!wide || (((SIZE_T)p & 1) == 0)) && memcmp(p, pat, plen) == 0) {
            (*count)++;
            if (report)
                printf("  HIT %-9s at %p (base %p, type %lu, protect %lu)\n",
                       tag, (void *)p, (void *)base,
                       (unsigned long)mbi_g.Type, (unsigned long)mbi_g.Protect);
        }
        p++;
    }
}

int main(int argc, char **argv)
{
    DWORD pid;
    BYTE *addr = 0;
    SIZE_T a_com = 0, a_win = 0, w_com = 0, w_win = 0;
    int report = argc > 2;
    if (argc < 2) { printf("usage: memscan <pid> [report]\n"); return 1; }
    pid = (DWORD)atoi(argv[1]);
    HANDLE h = OpenProcess(PROCESS_VM_READ | PROCESS_QUERY_INFORMATION, FALSE, pid);
    if (!h) { printf("OpenProcess(%lu) failed: %lu\n", pid, GetLastError()); return 1; }
    for (;;) {
        BYTE *buf;
        if (!VirtualQueryEx(h, addr, &mbi_g, sizeof(mbi_g))) break;
        if (mbi_g.State == MEM_COMMIT &&
            (mbi_g.Protect & (PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                            PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY)) &&
            mbi_g.RegionSize < 0x20000000) {
            buf = (BYTE *)malloc(mbi_g.RegionSize);
            if (buf) {
                SIZE_T got = 0;
                if (ReadProcessMemory(h, mbi_g.BaseAddress, buf, mbi_g.RegionSize, &got) && got >= 10) {
                    scan_region(buf, got, A_COM, 10, 0, "a.com", report, &a_com);
                    scan_region(buf, got, A_WIN, 10, 0, "a.win", report, &a_win);
                    scan_region(buf, got, W_COM, 20, 1, "w.com", report, &w_com);
                    scan_region(buf, got, W_WIN, 20, 1, "w.win", report, &w_win);
                }
                free(buf);
            }
        }
        addr = (BYTE *)mbi_g.BaseAddress + mbi_g.RegionSize;
        if (addr <= (BYTE *)mbi_g.BaseAddress) break;
        if ((SIZE_T)addr > (SIZE_T)0x7FFFFFFFFFFFULL) break;
    }
    CloseHandle(h);
    printf("ascii  wollay.com=%llu  wollay.win=%llu\n", (unsigned long long)a_com, (unsigned long long)a_win);
    printf("utf16  wollay.com=%llu  wollay.win=%llu\n", (unsigned long long)w_com, (unsigned long long)w_win);
    return 0;
}
