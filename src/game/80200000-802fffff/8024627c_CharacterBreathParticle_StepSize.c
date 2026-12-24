/* CharacterBreathParticle_StepSize @ 8024627c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8024627c {
    char p0[0x24];
    f32 x24;
    f32 x28;
} S8024627c;
s32 CharacterBreathParticle_StepSize(S8024627c *arg0) {
    f32 temp_f2;
    s32 temp_r4;

    temp_f2 = arg0->x24 + arg0->x28;
    temp_r4 = (s32) temp_f2;
    arg0->x28 = (f32) (temp_f2 - (f32) temp_r4);
    return temp_r4;
}
