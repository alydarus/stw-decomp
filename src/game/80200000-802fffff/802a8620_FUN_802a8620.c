/* FUN_802a8620 @ 802a8620  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
extern u32 sda13_m5ce0;
extern s32 sda13_m5cc0;
extern char D_80458A20[];
void fn_802a8620(s32 *arg0) {
    if ((u32) sda13_m5ce0 != 0U) {
        *arg0 = (sda13_m5cc0 * 0x780) + ((s32)D_80458A20);
        return;
    }
    *arg0 = 0;
}
