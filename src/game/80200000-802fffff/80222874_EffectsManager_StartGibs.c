/* EffectsManager_StartGibs @ 80222874  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 Effects_IsNearCamera(void *, void *);
s32 StandardGibs_Start(void *, void *, f32);

s32 EffectsManager_StartGibs(char *arg0, char *arg1) {
    if (Effects_IsNearCamera(arg0, arg1 + 0x14) != 0) {
        return StandardGibs_Start(arg0 + 0x34, arg1, (1.0f));
    }
    return -1;
}
