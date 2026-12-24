/* FUN_802b67e4 @ 802b67e4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* GXGetCPUFifo (Dolphin SDK GXFifo.c: __GXCleanGPFifo, GXGetCPUFifo, GXGetGPFifo, GXGetOverflowCount, the order found here): sda13_m5b88 is the CPU FIFO stored by GXSetCPUFifo at 802b6188. */
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"
extern GXFifoObj *sda13_m5b88;
GXFifoObj *GXGetCPUFifo(void) {
    return sda13_m5b88;
}
