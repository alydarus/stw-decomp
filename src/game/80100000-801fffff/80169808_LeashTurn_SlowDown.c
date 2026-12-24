/* LeashTurn_SlowDown @ 80169808  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Leash {
    s32 x0;
    f32 x4, x8, xc, x10;
    u8 x14, x15;
    u8 x16[0x38 - 0x16];
    u8 x38;
    s8 x39;
    u8 x3a[2];
    f32 x3c;
} Leash;
void LeashTurn_SlowDown(Leash *l, f32 v) {
    l->x39 = 1;
    l->x3c = v / (v + l->x4);
}
