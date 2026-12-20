/* FUN_80133ee0 @ 80133ee0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80133f44(char *);

void fn_80133ee0(char *arg0) {
    u8 var_r0;
    char *temp_r3;

    temp_r3 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r3, s32 *, 0xD4) = 2;
    if (M2C_FIELD(temp_r3, s32 *, 0xD0) & 2) {
        var_r0 = M2C_FIELD(temp_r3, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_80133f44(arg0);
    }
    M2C_FIELD(arg0, s16 *, 0x38) = 1;
}
