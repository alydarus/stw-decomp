/* FUN_801f05cc @ 801f05cc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 FUN_801f0628(char *);
s32 FUN_801f0870(char *);
u8 fn_801f1050();

s32 fn_801f05cc(char *arg0) {
    if (fn_801f1050() != 0) {
        return 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        return FUN_801f0628(arg0);
    }
    return FUN_801f0870(arg0);
}
