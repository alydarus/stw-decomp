/* FUN_802a90e4 @ 802a90e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* AXSetCompressor (Dolphin SDK AXCL.c, see 802a90cc; AXGetMode before it was not linked): sda13_m5c9c is __AXCompressor. */
#include "match/ctx.h"

extern u32 sda13_m5c9c;

void AXSetCompressor(u32 i) {
    sda13_m5c9c = i;
}
