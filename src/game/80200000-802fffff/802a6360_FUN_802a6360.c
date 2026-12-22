/* FUN_802a6360 @ 802a6360  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* ARGetSize (Dolphin SDK ar.c, see 802a6358): sda13_m5d2c is __AR_Size. */
#include "match/ctx.h"

extern u32 sda13_m5d2c;

u32 ARGetSize(void) {
    return sda13_m5d2c;
}
