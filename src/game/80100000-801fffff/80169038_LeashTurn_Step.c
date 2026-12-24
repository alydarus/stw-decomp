/* LeashTurn_Step @ 80169038  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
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
void LeashTurn_StepSteady(Leash *, const void *, const void *, void *);
void LeashTurn_StepQuick(Leash *, const void *, const void *, void *);
void LeashTurn_Step(Leash *l, const void *arg1, const void *b, void *out) {
    if (l->x38 != 0) {
        LeashTurn_StepQuick(l, arg1, b, out);
        return;
    }
    LeashTurn_StepSteady(l, arg1, b, out);
}
