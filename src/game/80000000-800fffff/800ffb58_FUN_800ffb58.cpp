/* 800ffb58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ffb58 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Color { u8 r, g, b, a; };
extern "C" void fn_80088c8c(const Color *color, int);
extern "C" void fn_800ffb58(int red, int green, int blue) {
    Color color = { 0, 0, 0, 255 };
    color.r = red;
    color.g = green;
    color.b = blue;
    fn_80088c8c(&color, 0);
}
