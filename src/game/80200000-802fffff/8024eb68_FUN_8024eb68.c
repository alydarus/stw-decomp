/* FUN_8024eb68 @ 8024eb68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u32 sda13_m62f0;
extern u32 sda13_m62ec;
extern u32 sda13_m62e8;
extern u32 sda13_m62e4;
extern u32 sda13_m62e0;
s32 fn_80268d78(s32);
void fn_8024eb68(void) {
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;

    temp_r3 = sda13_m62f0;
    if (temp_r3 != 0U) {
        fn_80268d78((s32) temp_r3);
        sda13_m62f0 = 0U;
    }
    temp_r3_2 = sda13_m62ec;
    if (temp_r3_2 != 0U) {
        fn_80268d78((s32) temp_r3_2);
        sda13_m62ec = 0U;
    }
    temp_r3_3 = sda13_m62e8;
    if (temp_r3_3 != 0U) {
        fn_80268d78((s32) temp_r3_3);
        sda13_m62e8 = 0U;
    }
    temp_r3_4 = sda13_m62e4;
    if (temp_r3_4 != 0U) {
        fn_80268d78((s32) temp_r3_4);
        sda13_m62e4 = 0U;
    }
    temp_r3_5 = sda13_m62e0;
    if (temp_r3_5 != 0U) {
        fn_80268d78((s32) temp_r3_5);
        sda13_m62e0 = 0U;
    }
}
