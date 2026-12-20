/* RangedModule_update @ 8012c6f4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_8012c770(char *);
M2C_UNK fn_8012cac8(char *);

void fn_8012c6f4(char *arg0) {
    u8 var_r0;
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r3, s32 *, 0xD4) = 6;
    if (M2C_FIELD(temp_r3, s32 *, 0xD0) & 6) {
        var_r0 = M2C_FIELD(temp_r3, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_8012c770(arg0);
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0x3C) == 0U) {
        M2C_FIELD(arg0, s16 *, 0x38) = 0;
        return;
    }
    fn_8012cac8(arg0);
}
