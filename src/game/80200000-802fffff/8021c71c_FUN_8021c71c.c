/* FUN_8021c71c @ 8021c71c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m6a54;
u8 fn_80194268(s32, s32);
M2C_UNK fn_801942e4(s32, s32, s32);

void fn_8021c71c(char *arg0, s32 arg1) {
    if (fn_80194268(sda13_m6a54, M2C_FIELD(arg0, s32 *, 0x14)) != 0) {
        fn_801942e4(sda13_m6a54, M2C_FIELD(arg0, s32 *, 0x14), arg1);
    }
    M2C_FIELD(arg0, s8 *, 0x20) = 0;
}
