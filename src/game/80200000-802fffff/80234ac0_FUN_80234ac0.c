/* FUN_80234ac0 @ 80234ac0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
s32 fn_80192a08(s32, char *, s32, s32);

void fn_80234ac0(char *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    M2C_FIELD(arg0, s32 *, 0x2C) = fn_80192a08(sda13_m6a54, arg0 + 0x18, M2C_FIELD(arg0, s32 *, 0x28), M2C_FIELD(arg0, s32 *, 0x38));
}
