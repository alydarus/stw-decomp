/* fn801e37b8 @ 801e37b8  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e3868 sets the bounds to 0.2 and 0.35 at +0x24/+0x28 and computes +0x30, like the Range calculation in 801e4590. */
#include "match/ctx.h"

typedef struct Rage {
    char p0[0x24];
    f32 lo;
    f32 hi;
    char p2c[4];
    f32 value;
} Rage;

extern s32 sda13_m6630;
f32 fn_80206100(void *);

void fn_801e37b8(Rage *rage) {
    f32 width = rage->hi - rage->lo;
    f32 fraction = fn_80206100(&sda13_m6630);
    rage->value = width * fraction + rage->lo;
}
