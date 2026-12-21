/* GXInitFifoLimits @ 802b6158  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXFifo.c: GXInitFifoBase calls this at 802b60bc. __gx.h places hiWatermark and loWatermark at +0xc/+0x10. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
#include "refs/tp/libs/dolphin/src/gx/__gx.h"

void GXInitFifoLimits(GXFifoObj* fifo, u32 hiWatermark, u32 loWatermark)
{
    __GXFifoObj* realFifo = (__GXFifoObj*)fifo;
    realFifo->hiWatermark = hiWatermark;
    realFifo->loWatermark = loWatermark;
}
