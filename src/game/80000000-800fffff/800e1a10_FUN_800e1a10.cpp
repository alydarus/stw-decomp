/* 800e1a10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e1a10 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Clock { f32 x0, step; u8 slowed; f32 rate, real; };
extern "C" Clock D_80360434;
struct Glow { f32 pos; int done; u8 active; };
extern "C" void fn_800e1a10(Glow *g) {
    if (g->done == 0) {
        g->pos += D_80360434.real;
        if (g->pos >= 1.0f) g->pos = 1.0f;
    } else {
        g->pos -= 2.0f * D_80360434.real;
        if (g->pos <= 0.0f) g->active = 0;
    }
}
