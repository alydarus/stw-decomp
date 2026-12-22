/* FUN_802a90d0 @ 802a90d0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* AXSetMode (Dolphin SDK AXCL.c, see 802a90cc): sda13_m5c98 is __AXClMode. */
#include "match/ctx.h"

extern u32 sda13_m5c98;

void AXSetMode(u32 mode) {
    if (sda13_m5c98 != mode) {
        sda13_m5c98 = mode;
    }
}
