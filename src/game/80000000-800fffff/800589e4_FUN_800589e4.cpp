/* 800589e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800589e4 */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Score { char p0[0x28]; f32 x28; f32 x2c; };
struct Clock { f32 x0, x4, x8; };
extern Clock D_80360434;
extern "C" f32 fn_800589e4(Score *s) {
    if (s->x2c) return s->x28 + D_80360434.x0 - s->x2c;
    return s->x28;
}
