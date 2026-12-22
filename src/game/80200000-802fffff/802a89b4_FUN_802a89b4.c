/* FUN_802a89b4 @ 802a89b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* __AXGetCommandListCycles (Dolphin SDK AXCL.c: __AXGetCommandListCycles, __AXGetCommandListAddress, ..., the order
   found here): sda13_m5ca0 is __AXCommandListCycles. */
#include "match/ctx.h"

extern u32 sda13_m5ca0;

u32 __AXGetCommandListCycles(void) {
    return sda13_m5ca0;
}
