/* EffectsManager_StartStrongGibs @ 80222738  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 StandardGibs_Start(void *, void *, f32);

s32 EffectsManager_StartStrongGibs(char *arg0, void *arg1) {
    return StandardGibs_Start(arg0 + 0x34, arg1, (2.0f));
}
