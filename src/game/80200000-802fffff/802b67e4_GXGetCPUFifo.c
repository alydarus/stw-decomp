/* GXGetCPUFifo @ 802b67e4  EXACT GC/1.2.5n -O4,p -inline auto - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin GXFifo.c: __GXCleanGPFifo calls this at 802b6708 for the CPU FIFO pointer stored at 802b6188. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

extern GXFifoObj* CPUFifo;

GXFifoObj* GXGetCPUFifo(void)
{
    return CPUFifo;
}
