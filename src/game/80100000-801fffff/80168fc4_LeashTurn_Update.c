/* LeashTurn_Update @ 80168fc4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* state of the eye leash used by LeashEye_limit_distance_b (801f1b64); layout as in 8016906c */
typedef struct Leash {
    s32 dir;
    f32 step, left, turned, angle;
    u8 done, move_started;
    u8 x16[0x2c - 0x16];
    u8 started;
    u8 x2d[0x38 - 0x2d];
    u8 quick, slowing;
    u8 x3a[2];
    f32 slow_factor;
} Leash;
void LeashTurn_Step(Leash *, const void *, const void *, void *);
void fn_801697fc(Leash *);
void LeashTurn_Update(Leash *l, const void *arg1, const void *b, void *out) {
    f32 zero;
    LeashTurn_Step(l, arg1, b, out);
    fn_801697fc(l);
    if ((l->started != 0) && (l->done != 0)) {
        l->dir = 0;
        zero = 0.0f;
        l->step = 1000.0f;
        l->left = zero;
        l->turned = zero;
        l->move_started = 1;
        l->slowing = 0;
    }
}
