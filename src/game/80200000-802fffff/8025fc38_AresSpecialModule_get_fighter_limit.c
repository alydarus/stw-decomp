/* AresSpecialModule_get_fighter_limit @ 8025fc38  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S8025fc38a {
    char p0[0x2c];
    void *x2c;
} S8025fc38a;
s32 AresSpecialModule_get_fighter_limit(S8025fc38a *arg0) {
    s16 temp_r0;
    s16 temp_r5_2;
    Character *temp_r5;

    temp_r5 = arg0->x2c;
    temp_r5_2 = temp_r5->health.hp;
    temp_r0 = M2C_FIELD(((void *)temp_r5->health.stats), s16 *, 0x52);
    if ((f32) temp_r5_2 > ((0.699999988f) * (f32) temp_r0)) {
        return 3;
    }
    if ((f32) temp_r5_2 > ((0.400000006f) * (f32) temp_r0)) {
        return 6;
    }
    if ((f32) temp_r5_2 > ((0.100000001f) * (f32) temp_r0)) {
        return 9;
    }
    return 0xC;
}
