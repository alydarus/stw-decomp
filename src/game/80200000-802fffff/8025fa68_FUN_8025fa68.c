/* FUN_8025fa68 @ 8025fa68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m6630;
extern u8 sda13_m627a;

s32 fn_80206120(s32, M2C_UNK);

void fn_8025fa68(char *arg0) {
    s32 temp_r3;

    temp_r3 = fn_80206120(((s32)&sda13_m6630), 0x64);
    if (((s32) M2C_FIELD(arg0, s32 *, 0x5C) == 3) || ((u8) sda13_m627a > 1U) || (temp_r3 < 0x1E)) {
        M2C_FIELD(arg0, s32 *, 0x58) = 5;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = 3;
}
