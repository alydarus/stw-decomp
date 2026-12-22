/* 80081b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80081b58 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct RGBA { u8 r, g, b, a; };
extern const RGBA sda2_K2140;
struct O { char p[0x94]; u8 x94, x95, x96, x97; };
extern "C" void GXSetCopyClear(RGBA, int);
extern "C" void fn_80081b58(O *o) {
    RGBA c = sda2_K2140;
    c.r = o->x94;
    c.g = o->x95;
    c.b = o->x96;
    c.a = o->x97;
    GXSetCopyClear(c, 0xffffff);
}
