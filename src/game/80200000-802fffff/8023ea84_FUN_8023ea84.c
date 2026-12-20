/* FUN_8023ea84 @ 8023ea84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern char sda13_m6630;

s32 fn_802060c0(s32);

void fn_8023ea84(char *arg0) {
    if ((u8) M2C_FIELD(arg0, u8 *, 0x20C) != 0) {
        *M2C_FIELD(arg0, s32 **, 0x22C) = fn_802060c0(((s32)&sda13_m6630));
        return;
    }
    if ((u8) M2C_FIELD(arg0, u8 *, 0x20D) != 0) {
        fn_802060c0(((s32)&sda13_m6630));
    }
}
