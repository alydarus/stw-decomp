/* FUN_802b7228 @ 802b7228  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GXInvalidateVtxCache (Dolphin SDK GXAttr.c, between GXSetArray and GXSetTexCoordGen2 as here): writes the command 0x48 to the FIFO. */
#include "match/ctx.h"

#define GX_WRITE_U8(v) (*(volatile u8 *)0xCC008000 = (u8)(v))    /* the write-gather pipe, as in the TP __gx.h */

void GXInvalidateVtxCache(void) {
    GX_WRITE_U8(0x48);
}
