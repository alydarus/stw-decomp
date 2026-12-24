/* Ent_KICKABLE_vm7 @ 80230158  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Entity_trigger_target(s32, s32);
M2C_UNK Entity_remove_from_update_list(s32);
M2C_UNK fn_802302fc(s32);

void fn_80230158__12Ent_KICKABLEFv(s32 arg0) {
    fn_802302fc(arg0);
    Entity_trigger_target(arg0, arg0);
    Entity_remove_from_update_list(arg0);
}
