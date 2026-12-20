/* FUN_8025de68 @ 8025de68  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u8 sda13_m627a;
extern s32 sda13_m62a8;
u32 fn_802583b4(s32);
M2C_UNK fn_80258c44(s32, M2C_UNK);
f32 fn_8025f37c(char *);

void fn_8025de68(char *arg0) {
    if (((u8) sda13_m627a > 1U) || (fn_802583b4(sda13_m62a8) == 0U)) {
        M2C_FIELD(arg0, f32 *, 0x44) = (f32) (5.0f);
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        return;
    }
    fn_80258c44(M2C_FIELD(arg0, s32 *, 0x2C) + 0x24C, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = fn_8025f37c(arg0);
    M2C_FIELD(arg0, s32 *, 0x58) = 8;
}
