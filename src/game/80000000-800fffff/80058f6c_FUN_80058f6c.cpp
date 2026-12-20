/* 80058f6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80058f6c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
/* same record as in 80058ecc, which restores what this function saves */
struct Counts {
    int x0, x4, x8, xc;
    u8 x10;
    int x14, x18, x1c;
    f32 x20, x24;
};
struct Score {
    Counts x0;
    f32 x28, x2c;
    int x30, x34;
    char p38[0x1dc];
    u8 x214;
};
struct Clock { f32 x0, x4, x8; };
extern Clock D_80360434;
/* same body as 800589e4 */
static inline f32 Elapsed(const Score *s) {
    if (s->x2c) return s->x28 + D_80360434.x0 - s->x2c;
    return s->x28;
}
extern "C" void fn_80058f6c(Score *s, Score *to) {
    to->x0 = s->x0;
    to->x28 = Elapsed(s);
    to->x2c = 0.0f;
    to->x34 = s->x34;
    to->x30 = s->x30;
    s->x214 = 1;
}
