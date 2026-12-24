/* Ent_TYPE_28_Trigger @ 80176030  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 Entity_get_target(s32);
u8 Entity_is_enabled(s32);
M2C_UNK fn_80176080(s32, s32, s32);

void fn_80176030(s32 arg0, s32 arg1) {
    if (Entity_is_enabled(arg0) != 0) {
        fn_80176080(arg0, arg1, Entity_get_target(arg0));
    }
}
