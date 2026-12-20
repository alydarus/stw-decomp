/* Score_combo_close @ 800588c8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
M2C_UNK fn_800bf9a8(s32, s32);

void fn_800588c8(char *arg0) {
    s32 temp_r4;

    if ((u32) M2C_FIELD(arg0, u32 *, 0x18) >= 5U) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r4 + M2C_FIELD(arg0, s32 *, 0x1C));
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        fn_800bf9a8(sda13_m7504, temp_r4);
        M2C_FIELD(arg0, s8 *, 0x215) = 0;
    }
    M2C_FIELD(arg0, f32 *, 0x20) = (f32) (0.0f);
    M2C_FIELD(arg0, u32 *, 0x18) = 0U;
}
