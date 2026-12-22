/* FUN_802aae30 @ 802aae30  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MIXGetSoundMode (Dolphin SDK mix.c, see 802aae28). */
#include "match/ctx.h"

extern u32 sda13_m5c08;

u32 MIXGetSoundMode(void) {
    return sda13_m5c08;
}
