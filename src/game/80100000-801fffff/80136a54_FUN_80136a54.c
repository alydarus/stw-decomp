/* FUN_80136a54 @ 80136a54  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80136abc(char *);
M2C_UNK fn_80137370(char *);

void fn_80136a54(char *arg0) {
    u8 var_r0;
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0xD4) = 0x040BA23A;
    if (M2C_FIELD(temp_r4, s32 *, 0xD0) & 0x040BA23A) {
        var_r0 = M2C_FIELD(temp_r4, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_80136abc(arg0);
    }
    fn_80137370(arg0);
}
