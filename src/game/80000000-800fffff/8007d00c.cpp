/* fn_8007d00c @ 8007d00c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8007d00c; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 800df0c8 calls this first: language from OSGetFontEncode / OSGetLanguage, sections.txt, "gendata.pak" (0x802f37dc),
 * the pads block at +8 (the one 8007d1e4 polls) and the display gamma (GXSetDispCopyGamma). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct O_80365d8c { char p0[8]; char pads[0xa0]; };
extern "C" int sda_m6ff8;
extern "C" int sda_m7464;
extern "C" u16 OSGetFontEncode();
extern "C" u8 OSGetLanguage();
extern "C" void Open_sections_txt();
struct Str { char *p; Str(const char *); ~Str(); char *get(); };
extern "C" int fn_8000a760(char *, int);
extern "C" void fn_800797a8(void *);
extern "C" void fn_80088fec();
extern "C" void GXSetDispCopyGamma(int);
extern "C" void fn_80088c2c();
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f3608
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802f37b3 */
static const char *earlierText[11] = {
    "data/sections.txt", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
};
extern "C" void fn_8007d00c(O_80365d8c *o) {
    sda_m6ff8 = 8;
    if (OSGetFontEncode() == 1) {
        sda_m6ff8 = 5;
    } else {
        switch (OSGetLanguage()) {
        case 0: sda_m6ff8 = 0; break;
        case 1: sda_m6ff8 = 2; break;
        case 2: sda_m6ff8 = 1; break;
        case 3: sda_m6ff8 = 4; break;
        case 4: sda_m6ff8 = 3; break;
        }
    }
    Open_sections_txt();
    {
        Str s("gendata.pak");
        sda_m7464 = fn_8000a760(s.get(), 0);
    }
    fn_800797a8(o->pads);
    fn_80088fec();
    GXSetDispCopyGamma(0);
    fn_80088c2c();
}
