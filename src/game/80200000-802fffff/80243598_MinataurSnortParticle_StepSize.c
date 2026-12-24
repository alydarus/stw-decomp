/* MinataurSnortParticle_StepSize @ 80243598  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S80243598 {
    char p0[0x28];
    f32 size_step;
    f32 size_rest;
} S80243598;
s32 MinataurSnortParticle_StepSize(S80243598 *arg0) {
    f32 temp_f2;
    s32 temp_r4;

    temp_f2 = arg0->size_step + arg0->size_rest;
    temp_r4 = (s32) temp_f2;
    arg0->size_rest = (f32) (temp_f2 - (f32) temp_r4);
    return temp_r4;
}
