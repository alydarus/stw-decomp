/* Ent_TYPE_28_Trigger @ 80176030  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80066610(s32);
u8 FUN_800669d8(s32);
M2C_UNK fn_80176080(s32, s32, s32);

void fn_80176030(s32 arg0, s32 arg1) {
    if (FUN_800669d8(arg0) != 0) {
        fn_80176080(arg0, arg1, fn_80066610(arg0));
    }
}
