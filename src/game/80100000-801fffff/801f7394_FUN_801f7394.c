/* FUN_801f7394 @ 801f7394  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m69c0;
M2C_UNK fn_80210da0(s32, char *, s32);

void fn_801f7394(char *arg0) {
    s32 temp_r5;

    if ((s32) M2C_FIELD(arg0, s32 *, 0x40) != -1) {
        temp_r5 = sda13_m69c0;
        fn_80210da0(temp_r5 + 0x94, arg0 + 0x40, temp_r5);
    }
}
