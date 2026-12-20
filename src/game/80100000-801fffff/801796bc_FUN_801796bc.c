/* FUN_801796bc @ 801796bc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern f32 sda13_m8000;
u32 fn_802c3318(f32);

s32 fn_801796bc(char *arg0) {
    f32 temp_f31;
    u32 temp_r3;
    u32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, u32 *, 0x3C);
    if (temp_r4 == 0) {
        return 0;
    }
    temp_f31 = sda13_m8000;
    temp_r3 = fn_802c3318(((f32) temp_r4 * temp_f31) - (f32) M2C_FIELD(arg0, u32 *, 0x50));
    if ((f32) temp_r3 > ((4.0f) * temp_f31)) {
        return 0;
    }
    if ((f32) temp_r3 > ((2.0f) * temp_f31)) {
        return (temp_r3 & 7) == 0;
    }
    if ((f32) temp_r3 > temp_f31) {
        return (u32) (temp_r3 & 7) > 6U;
    }
    return (u32) (temp_r3 & 7) > 4U;
}
