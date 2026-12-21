/* fn_80075218 @ 80075218  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Xbox pair 0xdc4e0 (thiscall, ret 4): 0x12290, then the 0x4000 test (0x122a0, setne) and 0x122d0(1); one of three */
/* diagnostics, the first two followed by a hang; then 0x1a44b0 and, unless the flag is set, 0x1a4500 and a comparison of +0xd8 */
/* with 0x1a44e0, which returns 0 (xor eax, eax) and is the constant 0 here; on a mismatch both values are printed through 0x1a44a0 */
/* (GC 80269380), then two more diagnostics around 0x1a44f0 (GC 80269188, empty) and a hang. */
/* Callee as the binary shows (issue #14): 80008d10 takes 1 and its result is compared with 1 (Xbox 0xdc4f5 pushes 1, 0xdc515 */
/* compares eax, GC with cmplwi); it returns what 80008d30 returns. Strings from DOL unit pool 0x802ef4d8 (+0x21f..+0x368);
   memAtStartup (+0xd8) directly from DOL 0x802ef7ac ("Mem at startup = %s"). */
/* Independent review (GPT-6.2 Astra): The published diagnostic at 8007bad8 returns void; its callers here discard the result. */
#include "match/ctx.h"

static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
static const char *earlierText[4] = {
    "Couldn't find section '%s' - update your sections.txt - infinite loop in the meantime - Gil\n",
    "Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n",
    "Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n",
    "Memory check on open:\n",
};

struct Sys { char p0[0xd8]; u32 memAtStartup; };
extern "C" void FUN_800071d0(void);
extern "C" char *select_if_ok(int a);
extern "C" u32 FUN_80008d10(int a);
extern "C" void fn_8007bad8(const char *, ...);
extern "C" void fn_80268f30(void);
extern "C" void fn_8026918c(void);
extern "C" char *fn_80269380(unsigned v);
extern "C" void FUN_80269188(void);

extern "C" void fn_80075218(Sys *sys, u8 quiet) {
    FUN_800071d0();
    u8 ok = select_if_ok(0x4000) != 0;
    u32 st = FUN_80008d10(1);
    if (!ok) {
        fn_8007bad8("Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n");
        for (;;) {}
    }
    if (st != 1) {
        fn_8007bad8("Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n");
        for (;;) {}
    }
    fn_8007bad8("Memory check on close\n");
    fn_80268f30();
    if (!quiet) {
        fn_8026918c();
        if (sys->memAtStartup != 0) {
            fn_8007bad8("Memory leak! Some memory has not been freed during closedown. Mem at startup = %s, mem at closedown = %s - Gil\n", fn_80269380(sys->memAtStartup), fn_80269380(0));
            fn_8007bad8("ps2malloc detailed report follows:\n");
            FUN_80269188();
            fn_8007bad8("The game is now in an infinite loop waiting for you to break into it and start tracking down the memory leak ;-)\n");
            for (;;) {}
        }
    }
}
