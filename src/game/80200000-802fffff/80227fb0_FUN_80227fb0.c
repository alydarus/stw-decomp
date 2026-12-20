/* FUN_80227fb0 @ 80227fb0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_8035B330[];
extern char D_8038D280[];
u8 fn_80066434(s32);
s32 fn_8006a218(M2C_UNK, s32);
s8 fn_800d9018(s32);

char *fn_80227fb0(char *arg0, char *arg1, s32 *arg2) {
    s8 var_r31;
    u32 temp_r4;

    var_r31 = 0;
    *arg2 -= 2;
    temp_r4 = M2C_FIELD(arg0, u32 *, 0x38);
    if ((temp_r4 != 0U) && (fn_80066434(fn_8006a218(((s32)D_8035B330), (s32) temp_r4)) != 0)) {
        var_r31 = 1;
    }
    M2C_FIELD(arg1, s8 *, 0) = var_r31;
    M2C_FIELD(arg1, s8 *, 1) = fn_800d9018(*(s32 *)D_8038D280 + (M2C_FIELD(arg0, s32 *, 0x3C) * 0xA4));
    return arg1 + 2;
}
