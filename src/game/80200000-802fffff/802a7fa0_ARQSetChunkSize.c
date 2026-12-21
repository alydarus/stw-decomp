/* ARQSetChunkSize @ 802a7fa0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Dolphin ar.h and arq.c: rounds to 32 bytes and writes __ARQChunkSize, initialized at 802a7e10 and read by __ARQServiceQueueLo at 802a7c44. */
#include "match/ctx.h"

extern u32 __ARQChunkSize;

void ARQSetChunkSize(u32 size)
{
    u32 remainder = size & 31;

    if (remainder != 0) {
        __ARQChunkSize = size + (32 - remainder);
        return;
    }
    __ARQChunkSize = size;
}
