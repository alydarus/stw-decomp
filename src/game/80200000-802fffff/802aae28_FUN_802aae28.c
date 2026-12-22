/* FUN_802aae28 @ 802aae28  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* MIXSetSoundMode (Dolphin SDK mix.c: MIXInit, MIXQuit (empty, not linked), MIXSetSoundMode, MIXGetSoundMode,
   MIXInitChannel, the order found here): sda13_m5c08 is __MIXSoundMode. */
#include "match/ctx.h"

extern u32 sda13_m5c08;

void MIXSetSoundMode(u32 mode) {
    sda13_m5c08 = mode;
}
