/* 8000810c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000810c */
//CPP
#include "match/ctx.h"


// Sets a wide string to a number in decimal. The digits are written backwards into a local buffer.
// The two characters are static objects set at start-up: 0x804783f8 is '0', 0x804783c8 the end mark (also used by 80007dfc).
struct WStr;
struct WChar { u16 c; };
extern "C" WChar sda13_m7888, sda13_m78b8;
extern "C" char D_802df2c0[]; // this file's strings; "0" is at +0x18a (0x802df44a)
extern "C" void fn_80007d68(WStr *, const char *);
extern "C" void fn_80007dfc(WStr *, const WChar *, u16 count);

extern "C" void fn_8000810c(WStr *out, u32 n)
{
    WChar digit[32];
    if (n == 0) {
        fn_80007d68(out, D_802df2c0 + 0x18a);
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
    fn_80007dfc(out, &digit[i], 31 - i);
}
