/* 80161d1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__9Emitter54Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct V2 {
    f32 x, y;
    V2() {}
};
struct Emitter54 {    /* 100 of them in the object at 0x803a92b8 */
    char p0[0xc];
    f32 xc, x10, x14;
    char p18[8];
    V2 x20[4];
    V2 x40;
    char p48[4];
    u8 x4c, x4d, x4e, x4f;
    char p50[4];
    Emitter54();
};
Emitter54::Emitter54() {
    xc = x10 = x14 = 0.0f;
    x40.y = x40.x = 0.0f;
    x4c = 0;
    x4d = 0;
    x4e = 0;
    x4f = 0;
    for (int i = 0; i < 4; i++) x20[i].y = x20[i].x = 0.0f;
}
