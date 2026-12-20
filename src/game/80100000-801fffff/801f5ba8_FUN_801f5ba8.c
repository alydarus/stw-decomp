/* FUN_801f5ba8 @ 801f5ba8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7504;
u8 fn_80066434();
M2C_UNK fn_80066840(s32);
M2C_UNK fn_800668a0(s32);
M2C_UNK fn_800c9114(s32, s32);
M2C_UNK fn_800c9608(s32);
M2C_UNK fn_800c9710(s32);

void fn_801f5ba8(s32 arg0) {
    if (fn_80066434() != 0) {
        fn_800c9710(sda13_m7504 + 0xCA0);
        fn_800c9114(sda13_m7504 + 0xCA0, arg0);
        fn_800c9608(sda13_m7504 + 0xCA0);
        fn_80066840(arg0);
        return;
    }
    fn_800c9710(sda13_m7504 + 0xCA0);
    fn_800668a0(arg0);
}
