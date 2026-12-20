/* FUN_801f0ad8 @ 801f0ad8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_801f0b34(char *);
s32 fn_801f0d20(char *);
u8 fn_801f1050();

s32 fn_801f0ad8(char *arg0) {
    if (fn_801f1050() != 0) {
        return 1;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x38) != 0) {
        return fn_801f0b34(arg0);
    }
    return fn_801f0d20(arg0);
}
