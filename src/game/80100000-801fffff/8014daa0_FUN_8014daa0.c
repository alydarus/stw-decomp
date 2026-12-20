/* FUN_8014daa0 @ 8014daa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char D_80360434[];
void fn_8014daa0(char *arg0, f32 *arg1, f32 *arg2, f32 farg0) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f1;
    f32 temp_f2;
    f32 temp_f3;
    f32 temp_f4;
    f32 var_f0;
    f32 var_f2;
    f32 var_f3;
    u32 temp_r0;

    temp_r0 = ((u8) M2C_FIELD(arg0, u8 *, 0x54) >> 3U) & 1;
    if (temp_r0 != 0) {
        var_f0 = (2.0f);
    } else {
        var_f0 = (1.0f);
    }
    temp_f3 = (*(f32 *)(D_80360434 + 4));
    temp_f4 = var_f0 * temp_f3;
    if (temp_r0 != 0) {
        var_f2 = (0.5f);
    } else {
        var_f2 = (0.150000006f);
    }
    temp_f2 = var_f2 * temp_f3;
    var_f3 = farg0 - *arg1;
    if (var_f3 > temp_f4) {
        var_f3 = temp_f4;
    } else {
        temp_f0 = -temp_f4;
        if (var_f3 < temp_f0) {
            var_f3 = temp_f0;
        }
    }
    temp_f1 = *arg2;
    temp_f0_2 = temp_f1 + temp_f2;
    if (var_f3 > temp_f0_2) {
        *arg2 = temp_f0_2;
    } else {
        temp_f0_3 = temp_f1 - temp_f2;
        if (var_f3 < temp_f0_3) {
            *arg2 = temp_f0_3;
        } else {
            *arg2 = var_f3;
        }
    }
    *arg1 += *arg2;
}
