/* 80088c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80088c2c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
extern "C" int D_80385328[3];
extern "C" int sda13_m739c;
extern "C" u32 sda13_m73a0, sda13_m73a8;
struct Colour { u8 r, g, b, a; };
extern "C" const Colour sda2_m6dc0;    /* black */
extern "C" u32 fn_8029b760();    /* reads the time base register */
extern "C" void fn_80088c8c(const Colour *, int);
extern "C" void fn_80088c2c() {
    sda13_m739c = 0;
    for (int i = 0; i < 3; i++) D_80385328[i] = 0;
    sda13_m73a8 = fn_8029b760();
    sda13_m73a0 = fn_8029b760();
    fn_80088c8c(&sda2_m6dc0, 2);
}
