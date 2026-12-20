/* Ent_UNKNOWN_180_Trigger @ 80226644  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434();
M2C_UNK fn_80066724(s32, M2C_UNK);

void fn_80226644(s32 arg0) {
    if (fn_80066434() == 0) {
        fn_80066724(arg0, 1);
        return;
    }
    fn_80066724(arg0, 0);
}
