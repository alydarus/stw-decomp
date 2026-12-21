/* 8007515c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007515c; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* Strings at DOL 0x802ef6f7 (+0x21f), 0x802ef738 (+0x260), 0x802ef77e (+0x2a6) in unit pool 0x802ef4d8;
   memAtStartup (+0xd8) named from DOL 0x802ef7ac ("Mem at startup = %s") used by sibling 80075218. */
#include "match/ctx.h"
static const char *const pre_802ef4d8[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
    "Couldn't find section '%s' - update your sections.txt - infinite loop in the meantime - Gil\n",
};
typedef unsigned char u8;
typedef struct { char p[0xd8]; int memAtStartup; } O;
extern void fn_800071d0(void);
extern int fn_80007678(int);
extern int fn_80008d10(int);
extern void fn_8007bad8(const char *, ...);
extern void fn_80268f30(void), fn_8026918c(void), fn_80269184(void);
void fn_8007515c(O *o, u8 f) {
    u8 ok;
    unsigned r;
    fn_800071d0();
    ok = fn_80007678(0x4000) != 0;
    r = fn_80008d10(1);
    if (!ok) { fn_8007bad8("Couldn't compress UNI_STRING table to minimum size of 16K - Gil\n"); for (;;) {} }
    else if (r != 1) { fn_8007bad8("Couldn't compress UNI_STRING handle table to minimum size of 1 - Gil\n"); for (;;) {} }
    else fn_8007bad8("Memory check on open:\n");
    fn_80268f30();
    if (!f) {
        fn_8026918c();
        o->memAtStartup = 0;
    }
    fn_80269184();
}
