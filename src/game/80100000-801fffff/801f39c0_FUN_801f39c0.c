/* FUN_801f39c0 @ 801f39c0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK fn_801f3bb0(char *, f32);
M2C_UNK fn_801f4ffc(char *, M2C_UNK, M2C_UNK);

s32 fn_801f39c0(char *arg0, f32 farg0, f32 farg1) {
    f32 temp_f3;
    f32 var_f1;
    s32 var_r3;
    u8 var_r0;
    u8 var_r31;

    var_f1 = farg0;
    temp_f3 = (0.0f);
    var_r0 = 0;
    var_r3 = 0;
    var_r31 = 1;
    if ((var_f1 <= (temp_f3 + farg1)) && ((temp_f3 - farg1) <= var_f1)) {
        var_r0 = 1;
    }
    if ((var_r0 != 0) && (((u8) M2C_FIELD(arg0, u8 *, 0x138) >> 1U) & 1)) {
        var_f1 = M2C_FIELD(arg0, f32 *, 0x114);
        var_r31 = 0;
    }
    if ((var_f1 > farg1) && ((u8) M2C_FIELD(arg0, u8 *, 0xE) == 0)) {
        fn_801f3bb0(arg0, var_f1);
        if (var_r31 != 0) {
            fn_801f4ffc(arg0 + 8, 2, 1);
        }
        return 1;
    }
    if ((var_f1 < -farg1) && ((u8) M2C_FIELD(arg0, u8 *, 0xF) == 0)) {
        fn_801f3bb0(arg0, var_f1);
        if (var_r31 != 0) {
            fn_801f4ffc(arg0 + 8, 3, 1);
        }
        var_r3 = 1;
    }
    return var_r3;
}
