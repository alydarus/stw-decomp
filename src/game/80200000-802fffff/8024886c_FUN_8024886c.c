/* FUN_8024886c @ 8024886c  EXACT with GC/2.7 -O4,s (variant ints-noproto+revdecl) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 fn_800808b8();
void fn_8024886c(s32 arg0) {
    s32 temp_r3;
    s32 var_r31;
    s32 var_r30;
    f32 temp_f31;

    temp_f31 = (0.0f);
    var_r30 = 0;
    var_r31 = 0;
    do {
        temp_r3 = M2C_FIELD(arg0, s32 *, 8) + var_r31;
        if (M2C_FIELD(temp_r3, f32 *, 0x5C) > temp_f31) {
            fn_800808b8(temp_r3, (s32) (temp_r3 + 0xC));
        }
        var_r30 += 1;
        var_r31 += 0x90;
    } while (var_r30 < 0x19);
}
