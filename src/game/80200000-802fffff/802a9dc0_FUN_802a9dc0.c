/* FUN_802a9dc0 @ 802a9dc0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* __AXGetNumVoices (Dolphin SDK AXVPB.c: __AXGetNumVoices, __AXServiceVPB, ..., the order found here): sda13_m5c28 is
   __AXNumVoices. */
#include "match/ctx.h"

extern u32 sda13_m5c28;

u32 __AXGetNumVoices(void) {
    return sda13_m5c28;
}
