/* Ent_TARGET_ACQUIRE_AREA_remove_target @ 801d0604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Ent_TARGET_ACQUIRE_AREA_clear_guard_target(s32, s32, M2C_UNK);
u8 RefMap_Remove(s32, s32);

void Ent_TARGET_ACQUIRE_AREA_remove_target(s32 arg0, s32 arg1) {
    if (RefMap_Remove(arg0 + 0x5C, arg1) != 0) {
        Ent_TARGET_ACQUIRE_AREA_clear_guard_target(arg0, arg1, 1);
    }
}
