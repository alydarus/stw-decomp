/* Sections_OnClose @ 80075218  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair) */
/* Xbox pair 0xdc4e0 (thiscall, ret 4): 0x12290, then the 0x4000 test (0x122a0, setne) and 0x122d0(1); one of three */
/* diagnostics, the first two followed by a hang; then 0x1a44b0 and, unless the flag is set, 0x1a4500 and a comparison of +0xd8 */
/* with 0x1a44e0, which returns 0 (xor eax, eax) and is the constant 0 here; on a mismatch both values are printed through 0x1a44a0 */
/* (GC 80269380), then two more diagnostics around 0x1a44f0 (GC 80269188, empty) and a hang. */
/* Callee as the binary shows (issue #14): 80008d10 takes 1 and its result is compared with 1 (Xbox 0xdc4f5 pushes 1, 0xdc515 */
/* compares eax, GC with cmplwi); it returns what 80008d30 returns. The format strings are in the unit's string pool D_802ef4d8 (as in 801dfcc8). */
/* Independent review (GPT-6.2 Astra): The published diagnostic at 8007bad8 returns void; its callers here discard the result. */
#include "match/ctx.h"

struct Sys { char p0[0xd8]; u32 allocated; };
extern char D_802ef4d8[];
extern "C" int WString_CompactHeap(void);
extern "C" char *WString_TrimLetters(int a);
extern "C" u32 WString_TrimHandles(int a);
extern "C" void Debug_Printf(const char *, ...);
extern "C" void Memory_PrintReport(void);
extern "C" void Memory_CheckFragmentation(void);
extern "C" char *Memory_FormatNumber(unsigned v);
extern "C" void Memory_PrintDetailedReport(void);

extern "C" void Sections_OnClose(Sys *sys, u8 quiet) {
    WString_CompactHeap();
    u8 ok = WString_TrimLetters(0x4000) != 0;
    u32 st = WString_TrimHandles(1);
    if (!ok) {
        Debug_Printf(&D_802ef4d8[0x21f]);    /* "Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n" */
        for (;;) {}
    }
    if (st != 1) {
        Debug_Printf(&D_802ef4d8[0x260]);    /* "Couldn't compress UNI_STRING handle table to minimum size of 1 - G..." */
        for (;;) {}
    }
    Debug_Printf(&D_802ef4d8[0x2bd]);    /* "Memory check on close\n" */
    Memory_PrintReport();
    if (!quiet) {
        Memory_CheckFragmentation();
        if (sys->allocated != 0) {
            Debug_Printf(&D_802ef4d8[0x2d4], Memory_FormatNumber(sys->allocated), Memory_FormatNumber(0));    /* "Memory leak! Some memory has not been freed during closedown. Mem ..." */
            Debug_Printf(&D_802ef4d8[0x344]);    /* "ps2malloc detailed report follows:\n" */
            Memory_PrintDetailedReport();
            Debug_Printf(&D_802ef4d8[0x368]);    /* "The game is now in an infinite loop waiting for you to break into ..." */
            for (;;) {}
        }
    }
}
