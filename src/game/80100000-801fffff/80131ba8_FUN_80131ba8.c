/* FUN_80131ba8 @ 80131ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_80131c10(char *);
M2C_UNK fn_801327b0(char *);

void fn_80131ba8(char *arg0) {
    u8 var_r0;
    char *temp_r4;

    temp_r4 = M2C_FIELD(arg0, char **, 0x28);
    M2C_FIELD(temp_r4, s32 *, 0xD4) = 0x9260CE;
    if (M2C_FIELD(temp_r4, s32 *, 0xD0) & 0x9260CE) {
        var_r0 = M2C_FIELD(temp_r4, u8 *, 0xDD);
    } else {
        var_r0 = 0;
    }
    if ((s8) var_r0 != 0) {
        fn_801327b0(arg0);
    }
    fn_80131c10(arg0);
}
