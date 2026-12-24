/* 8000810c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WString_FromUInt; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   The text "0" is the string after "GC_HW2_Release_Prefix.h" in this file's pool (0x802df44a). */
//CPP
#include "match/ctx.h"


// Sets a wide string to a number in decimal. The digits are written backwards into a local buffer.
// The two characters are static objects set at start-up: 0x804783f8 is '0', 0x804783c8 the end mark (also used by 80007dfc).
struct WStr;
struct WChar { u16 c; };
extern "C" WChar sda13_m7888, sda13_m78b8;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802df2c0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file */
static const char *earlierText[1] = { "GC_HW2_Release_Prefix.h" };
extern "C" void __ct__10UNI_STRINGFPCc(WStr *, const char *);
extern "C" void __ct__10UNI_STRINGFPCUsUs(WStr *, const WChar *, u16 count);

extern "C" void WString_FromUInt(WStr *out, u32 n)
{
    WChar digit[32];
    if (n == 0) {
        __ct__10UNI_STRINGFPCc(out, "0");
        return;
    }
    u16 i = 31;
    digit[0] = sda13_m78b8;
    while (n != 0) {
        WChar d;
        d.c = n % 10 + sda13_m7888.c;
        digit[--i] = d;
        n /= 10;
    }
    __ct__10UNI_STRINGFPCUsUs(out, &digit[i], 31 - i);
}
