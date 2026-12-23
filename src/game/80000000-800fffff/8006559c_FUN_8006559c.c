/* FUN_8006559c @ 8006559c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6608;
M2C_UNK fn_8006521c(char *, s32);
M2C_UNK PointLights_init(char *);
M2C_UNK fn_80065ed4(char *);
s32 fn_8020bb0c();
M2C_UNK fn_8020c0ac();
s32 fn_8020c4a0();

void fn_8006559c(char *arg0, s32 arg1) {
    sda13_m6608 = 0;
    fn_8020c0ac();
    M2C_FIELD(arg0, s32 *, 0) = fn_8020bb0c();
    M2C_FIELD(arg0, s32 *, 0x28) = fn_8020c4a0();
    M2C_FIELD(arg0, s32 *, 0x40) = fn_8020c4a0();
    M2C_FIELD(arg0, s32 *, 0x3C) = fn_8020bb0c();
    M2C_FIELD(arg0, s32 *, 0x44) = fn_8020bb0c();
    fn_8006521c(arg0, arg1);
    PointLights_init(arg0 + 0x4C);
    fn_80065ed4(arg0 + 0x106C);
}
