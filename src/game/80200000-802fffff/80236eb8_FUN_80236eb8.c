/* FUN_80236eb8 @ 80236eb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80238f60(s32);
u8 fn_80237218(char *);
s32 fn_80238f90(char *);

s32 fn_80236eb8(char *arg0) {
    s32 var_r31;

    if ((u32) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, char **, 4), char **, 0x188), u32 *, 0x4B0) != 0U) {
        var_r31 = fn_80238f60((s32) arg0);
        if (fn_80237218(arg0) != 0) {
            var_r31 = fn_80238f90(arg0);
        }
    } else {
        var_r31 = 0x13E;
    }
    return var_r31;
}
