/* FUN_800657d4 @ 800657d4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m7580;
M2C_UNK FUN_8020c060(s32, s32);

void fn_800657d4(void *arg0) {
    s32 temp_r4;

    temp_r4 = sda13_m7580;
    sda13_m7580 = (s32) (temp_r4 - 1);
    FUN_8020c060(M2C_FIELD(arg0, s32 *, 0x28), temp_r4);
}
