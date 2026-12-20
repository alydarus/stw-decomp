/* FUN_802a86f0 @ 802a86f0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u32 sda13_m5cdc;
extern s32 sda13_m5cc0;
extern char D_8045A0A0[];
void fn_802a86f0(s32 *arg0) {
    if ((u32) sda13_m5cdc != 0U) {
        *arg0 = (sda13_m5cc0 * 0x780) + ((s32)D_8045A0A0);
        return;
    }
    *arg0 = 0;
}
