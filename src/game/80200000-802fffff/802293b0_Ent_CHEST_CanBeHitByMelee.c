/* Ent_CHEST_CanBeHitByMelee @ 802293b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ent_chest.h"
u8 HittableObject_IsAlive(Ent_CHEST *);

s32 CanBeHitByMelee__9Ent_CHESTFv(Ent_CHEST *self) {
    s32 can = 0;
    if (HittableObject_IsAlive(self) != 0 && self->state == 0) {
        can = 1;
    }
    return can;
}
