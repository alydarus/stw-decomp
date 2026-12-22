/* fn_802b67ec @ 802b67ec  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5) */
/* GXGetGPFifo (Dolphin SDK GXFifo.c, see 802b67e4). */
/* Returns the FIFO pointer sda13_m5b84: 802b62a0 keeps the FIFO argument in r30, 802b62bc stores it there and
   __GXCleanGPFifo calls this reader at 802b66fc (GXFifo.h: GXGetGPFifo shape; the CPU FIFO is the one stored at
   802b6188 and read by 802b67e4). Options as 802b66e4 and 802b6164. signatures_802.csv has an s32 return. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

extern GXFifoObj *sda13_m5b84;

GXFifoObj *GXGetGPFifo(void) {
    return sda13_m5b84;
}
