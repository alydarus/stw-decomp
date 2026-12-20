/* SoundStream_is_active @ 80264810  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_80297d78(s32);
s32 fn_80297d50();

s32 fn_80264810(char **arg0) {
    s32 temp_r3;
    s32 var_r31;
    char *temp_r4;

    temp_r3 = fn_80297d50();
    temp_r4 = *arg0;
    var_r31 = 0;
    if ((temp_r4 != NULL) && ((u16) M2C_FIELD(temp_r4, u16 *, 0x146) != 0)) {
        var_r31 = 1;
    }
    fn_80297d78(temp_r3);
    return var_r31;
}
