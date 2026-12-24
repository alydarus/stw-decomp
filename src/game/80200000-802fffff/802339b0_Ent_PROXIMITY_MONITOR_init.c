/* Ent_PROXIMITY_MONITOR_init @ 802339b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S802339b0 {
    char p0[0x20];
    f32 x20;
    f32 x24;
    s32 x28;
    s32 x2c;
    s32 x30;
    s32 x34;
    f32 x38;
} S802339b0;
void Ent_PROXIMITY_MONITOR_init(S802339b0 *arg0, s32 arg1, s32 arg2, f32 farg0, f32 farg1, s32 arg3, s32 arg4) {
    f32 temp_f1;
    f32 temp_f2;

    arg0->x20 = (f32) (farg0 - farg1);
    temp_f2 = arg0->x20;
    arg0->x20 = (f32) (temp_f2 * temp_f2);
    arg0->x24 = (f32) (farg0 + farg1);
    temp_f1 = arg0->x24;
    arg0->x24 = (f32) (temp_f1 * temp_f1);
    arg0->x28 = arg1;
    arg0->x2c = arg2;
    arg0->x30 = arg3;
    arg0->x34 = arg4;
    arg0->x38 = (f32) (-1.0f);
}
