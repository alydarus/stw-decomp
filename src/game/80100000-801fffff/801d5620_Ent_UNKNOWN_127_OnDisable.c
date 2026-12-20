/* Ent_UNKNOWN_127_OnDisable @ 801d5620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 fn_80066434();
M2C_UNK fn_80066840(char *);
M2C_UNK fn_800668a0(char *);

void fn_801d5620(char *arg0) {
    if (fn_80066434() != 0) {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        fn_80066840(arg0);
        return;
    }
    fn_800668a0(arg0);
}
