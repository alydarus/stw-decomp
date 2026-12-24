/* Ent_CHEST_CanBeHitByMelee @ 802293b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802293b0 {
    char p0[0xfc];
    s32 xfc;
} S802293b0;
u8 HittableObject_IsAlive(S802293b0 *);

s32 Ent_CHEST_CanBeHitByMelee(S802293b0 *arg0) {
    s32 var_r31;

    var_r31 = 0;
    if ((HittableObject_IsAlive(arg0) != 0) && ((s32) arg0->xfc == 0)) {
        var_r31 = 1;
    }
    return var_r31;
}
