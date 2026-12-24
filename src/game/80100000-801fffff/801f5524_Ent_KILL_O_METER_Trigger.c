/* Ent_KILL_O_METER_Trigger @ 801f5524  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434(s32);
M2C_UNK Entity_set_enabled(s32, s32);

void Ent_KILL_O_METER_Trigger(s32 arg0) {
    Entity_set_enabled(arg0, fn_80066434(arg0) == 0);
}
