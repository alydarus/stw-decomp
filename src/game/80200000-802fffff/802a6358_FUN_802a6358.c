/* FUN_802a6358 @ 802a6358  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* ARGetBaseAddress (Dolphin SDK ar.c: ARInit, ARGetBaseAddress, ARGetSize, __ARHandler, the order found here): returns
   __AR_ARAM_USR_BASE_ADDR, 0x4000. */
#include "match/ctx.h"

u32 ARGetBaseAddress(void) {
    return 0x4000;
}
