/* GXGetGPFifo @ 802b67ec  EXACT GC/1.2.5n -O4,p -inline auto -str reuse,readonly - gama20000 (AI-generated, GLM-5.3-Flash, Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXFifo.c: __GXCleanGPFifo calls this at 802b66fc for the GP FIFO pointer stored at 802b62bc. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

extern GXFifoObj* GPFifo;

GXFifoObj* GXGetGPFifo(void)
{
    return GPFifo;
}
