/* FUN_801d0604 @ 801d0604  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801d0650(s32, s32, M2C_UNK);
u8 FUN_801e7b08(s32, s32);

void fn_801d0604(s32 arg0, s32 arg1) {
    if (FUN_801e7b08(arg0 + 0x5C, arg1) != 0) {
        fn_801d0650(arg0, arg1, 1);
    }
}
