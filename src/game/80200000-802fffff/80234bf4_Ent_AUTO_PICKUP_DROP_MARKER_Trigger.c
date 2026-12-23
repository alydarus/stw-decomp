/* Ent_SAMPLED_EFFECT_Trigger @ 80234bf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(s32);
M2C_UNK Entity_set_enabled(s32, s32);
u8 fn_80066998();

void fn_80234bf4(s32 arg0) {
    if (fn_80066998() != 0) {
        Entity_set_enabled(arg0, fn_80066434(arg0) == 0);
    }
}
