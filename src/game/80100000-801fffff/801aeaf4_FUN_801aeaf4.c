/* FUN_801aeaf4 @ 801aeaf4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s8 sda13_m698a;
extern s32 sda13_m6988;
extern s32 sda13_m6970;
extern s32 sda13_m696c;
M2C_UNK fn_8007c25c(s32, s32, M2C_UNK);
M2C_UNK fn_801ad848();

void fn_801aeaf4(s32 arg0) {
    sda13_m698a = 1;
    fn_8007c25c(sda13_m6988 + 0x1AAC, arg0, 0xC0);
    sda13_m6970 = 0xF;
    fn_801ad848();
    sda13_m696c = 9;
}
