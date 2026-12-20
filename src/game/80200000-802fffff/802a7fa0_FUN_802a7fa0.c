/* FUN_802a7fa0 @ 802a7fa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern s32 sda13_m5cf0;
void fn_802a7fa0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = arg0 & 0x1F;
    if (temp_r0 != 0) {
        sda13_m5cf0 = (s32) (arg0 + (0x20 - temp_r0));
        return;
    }
    sda13_m5cf0 = arg0;
}
