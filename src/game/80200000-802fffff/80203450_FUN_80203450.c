/* FUN_80203450 @ 80203450  EXACT with GC/2.7 -O4,s (variant bf) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/C/ctx_C.h"
extern char sda13_m6630;

s32 fn_80206120(s32, M2C_UNK);

void fn_80203450(char *arg0, s8 arg1, s8 arg2, char *arg3, u8 arg4) {
    M2C_FIELD(arg3, s8 *, 0x51) = arg1;
    M2C_FIELD(arg3, s8 *, 0x52) = arg2;
    M2C_FIELD(arg3, s32 *, 0x4C) = (s32) (arg4 + fn_80206120(((s32)&sda13_m6630), 0x3C));
    M2C_FIELD(arg3, f32 *, 0x48) = (f32) (2.0f);
    ((BF8 *)((char *)(arg3) + 0x50))->b0 = 1;
}
