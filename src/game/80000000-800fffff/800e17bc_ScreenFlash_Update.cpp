/* 800e17bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScreenFlash_Update */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Clock { f32 x0, step; u8 slowed; f32 rate, real; };
extern "C" Clock D_80360434;
struct ScreenFlash { f32 speed, end, pos; u8 active; int done; };
extern "C" void ScreenFlash_Update(ScreenFlash *z) {
    if (z->done == 0) {
        z->pos += z->speed * D_80360434.real;
        if (z->pos > z->end) {
            z->pos = z->end;
            z->done = 1;
        }
    } else {
        z->pos -= 0.5f * (z->speed * D_80360434.real);
        if (z->pos < 1.0f) {
            z->pos = 1.0f;
            z->active = 0;
        }
    }
}
