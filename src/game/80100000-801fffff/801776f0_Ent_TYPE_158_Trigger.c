/* Ent_PF_LINKER_Trigger @ 801776f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_trigger_target(s32, s32);
u8 Entity_is_enabled(s32);

void fn_801776f0(s32 arg0, s32 arg1) {
    if (Entity_is_enabled(arg0) != 0) {
        Entity_trigger_target(arg0, arg1);
    }
}
