/* LeashTurn_Update @ 80168fc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* state of the eye leash used by LeashEye_limit_distance_b (801f1b64); layout as in 8016906c */
typedef struct Leash {
    s32 x0;
    f32 x4, x8, xc, x10;
    u8 x14, x15;
    u8 x16[0x2c - 0x16];
    u8 x2c;
    u8 x2d[0x38 - 0x2d];
    u8 x38, x39;
    u8 x3a[2];
    f32 x3c;
} Leash;
void LeashTurn_Step(Leash *, const void *, const void *, void *);
void fn_801697fc(Leash *);
void LeashTurn_Update(Leash *l, const void *arg1, const void *b, void *out) {
    f32 zero;
    LeashTurn_Step(l, arg1, b, out);
    fn_801697fc(l);
    if ((l->x2c != 0) && (l->x14 != 0)) {
        l->x0 = 0;
        zero = 0.0f;
        l->x4 = 1000.0f;
        l->x8 = zero;
        l->xc = zero;
        l->x15 = 1;
        l->x39 = 0;
    }
}
