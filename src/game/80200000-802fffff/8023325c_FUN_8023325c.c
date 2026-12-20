/* FUN_8023325c @ 8023325c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
M2C_UNK fn_8021c9ac(s32, char *, s32);

void fn_8023325c(char *arg0) {
    s32 temp_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x50) != -1) {
        temp_r5 = sda13_m69c0;
        fn_8021c9ac(temp_r5 + 0x1E8, arg0 + 0x50, temp_r5);
    }
}
