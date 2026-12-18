/* gcc -O2 daylight.c daylight_math.S -o daylight_test.exe
 * Run once per installed backend: daylight_test.exe <absolute DLL path>.
 * DONT_RESOLVE maps the file privately without running any game code/imports. */
#include "../plus.c"
#include <assert.h>

extern double daylight_avx_stock(BYTE *, double), daylight_avx_held(BYTE *, double);
extern double daylight_sse_stock(BYTE *, double), daylight_sse_held(BYTE *, double);
extern const BYTE daylight_avx_add[], daylight_avx_load[], daylight_sse_add[], daylight_sse_load[];
static int frame_count;
static float expected_dt;
static void fixture_step(BYTE *world, float dt)
{
    assert(world && dt == expected_dt);
    frame_count++;
}

static void put32(BYTE *p, int v) { memcpy(p, &v, sizeof v); }

static void relocation_cases(const daylight_sites *sites)
{
    BYTE fixture[1024] = {0}, *t = fixture + 29, *s = fixture + 293;
    int a = sites->avx;
    size_t tn = strlen(daylight_tick_pattern[a])/2, sn = strlen(daylight_refresh_pattern[a])/2;
    memcpy(t, sites->tick - 21, tn); memcpy(s, sites->refresh - 8, sn);
    const double divisor = 1440000.0;
    memcpy(fixture + 1000, &divisor, 8);
    put32(t + 8, (int)((fixture+1000)-(t+12)));
    put32(t + tn - 4, (int)((fixture+550)-(t+tn)));
    put32(t + 23, 0x128); put32(t + (a ? 64 : 80), 0x128); put32(s + (a ? 95 : 72), 0x128);
    put32(t + (a ? 76 : 95), 0x130); put32(s + sn - 4, 0x130);
    daylight_sites moved;
    #define RESOLVES() daylight_resolve(fixture, 990, fixture + 1000, 8, a, &moved)
    assert(RESOLVES() && moved.accumulator == 0x128 && moved.callee == fixture+550);
    memcpy(fixture+650, t, tn); assert(!RESOLVES()); memset(fixture+650, 0, tn);
    memcpy(fixture+650, s, sn); assert(!RESOLVES()); memset(fixture+650, 0, sn);
    s[sn-4]++; assert(!RESOLVES()); s[sn-4]--;
    fixture[1000]++; assert(!RESOLVES()); fixture[1000]--;
    t[0] ^= 1; assert(!RESOLVES());
    #undef RESOLVES
}

int main(int argc, char **argv)
{
    assert(argc == 2 || argc == 3);
    BYTE *base = (BYTE *)LoadLibraryExA(argv[1], NULL, DONT_RESOLVE_DLL_REFERENCES);
    assert(base);
    int avx = base == (BYTE *)GetModuleHandleA("cubeworld-avx2.dll");
    assert(avx || base == (BYTE *)GetModuleHandleA("cubeworld-baseline.dll"));
    BYTE *text = NULL, *rdata = NULL; size_t len = 0, rlen = 0;
    IMAGE_NT_HEADERS *nt = (IMAGE_NT_HEADERS *)(base + ((IMAGE_DOS_HEADER *)base)->e_lfanew);
    IMAGE_SECTION_HEADER *sec = IMAGE_FIRST_SECTION(nt);
    for (int i = 0; i < nt->FileHeader.NumberOfSections; i++) {
        if (!strcmp((char *)sec[i].Name, ".text")) { text=base+sec[i].VirtualAddress; len=sec[i].Misc.VirtualSize; }
        if (!strcmp((char *)sec[i].Name, ".rdata")) { rdata=base+sec[i].VirtualAddress; rlen=sec[i].Misc.VirtualSize; }
    }
    daylight_sites sites;
    assert(text && rdata && daylight_resolve(text, len, rdata, rlen, avx, &sites));
    printf("%s timestamp=%08lx image=%08lx tick-opcode=%tx refresh=%tx call=%tx target=%tx phase=+%x\n",
        avx ? "AVX2" : "baseline", nt->FileHeader.TimeDateStamp, nt->OptionalHeader.SizeOfImage,
        sites.tick-base, sites.refresh-base, sites.call-base, sites.callee-base, sites.accumulator);
    relocation_cases(&sites);
    if (argc == 3) {
        SetEnvironmentVariableA("CWO_DAYLIGHT", NULL);
        enable_daylight(); assert(!daylight_ctl && *sites.tick == 0x58);
        puts("PASS: launch without a daylight token leaves native code untouched"); return 0;
    }
    assert(sites.accumulator == 0x6b4df8);
    BYTE *world = calloc(1, sites.accumulator + 32); assert(world);
    double *phase = (double *)(world + sites.accumulator); float *visible = (float *)(phase+1);
    *phase = 0.4; *visible = (float)*phase;
    unsigned *before = (unsigned *)(world+sites.accumulator-4), *after = (unsigned *)(visible+1);
    *before = 0xaabbccdd; *after = 0x12345678;
    assert(!memcmp(sites.tick-2, avx ? daylight_avx_add : daylight_sse_add, 8));
    double scaled = 16.0 / 1440000.0;
    assert((avx ? daylight_avx_stock : daylight_sse_stock)(world, scaled) == *phase + scaled);
    char token[33], name[64];
    snprintf(token, sizeof token, "%032lx", GetCurrentProcessId());
    SetEnvironmentVariableA("CWO_DAYLIGHT", token);
    enable_daylight();
    assert(daylight_ctl && daylight_ctl->state == 1);
    assert(!memcmp(sites.tick-2, avx ? daylight_avx_load : daylight_sse_load, 8));
    BYTE *sync_end = sites.refresh-8+strlen(daylight_refresh_pattern[avx])/2;
    if (avx) assert(sites.refresh[0] == 0xeb && sites.refresh+2+sites.refresh[1] == sync_end);
    else assert(sites.refresh[0] == 0x90 && sites.refresh[1] == 0xe9 && sites.refresh+6+daylight_i32(sites.refresh+2) == sync_end);
    snprintf(name, sizeof name, "Local\\CWO-Daylight-%s", token);
    HANDLE handle = OpenFileMappingA(FILE_MAP_WRITE, FALSE, name); assert(handle);
    daylight_control *panel = MapViewOfFile(handle, FILE_MAP_WRITE, 0, 0, sizeof *panel); assert(panel);
    daylight_stock_step = fixture_step;  /* only the fixture, never the game routine */
    void (*through_relay)(BYTE *, float) = (void *)(sites.call+5+daylight_i32(sites.call+1));
    const LONG requests[] = {0,1,2,1};
    const double phases[] = {0.4,0.5,0.0,0.5};
    for (unsigned pick=0; pick<4; pick++) {
        InterlockedExchange(&panel->request, requests[pick]);
        for (int i=0; i<600; i++) {
            expected_dt = (float)(1+i%67);
            *phase = (avx ? daylight_avx_held : daylight_sse_held)(world, expected_dt / 1440000.0);
            *visible = (float)*phase;
            through_relay(world, expected_dt);
            assert(*phase == phases[pick] && *visible == (float)*phase && panel->applied == requests[pick]);
            assert(*before == 0xaabbccdd && *after == 0x12345678);
        }
    }
    assert(frame_count == 2400);
    puts("PASS: relocated/ambiguous/mismatched sites; stock advances; native held/default/day/night/day; refresh skips clock only; 2400 stock calls, original dt and neighbors");
    UnmapViewOfFile(panel); CloseHandle(handle); free(world); return 0;
}
