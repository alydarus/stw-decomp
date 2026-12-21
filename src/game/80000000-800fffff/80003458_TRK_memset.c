/* TRK_memset @ 80003458  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   SDK symbol of the MetroTRK library: it wraps TRK_fill_mem (802bf1d8) and returns dst; the call in 802bd2a4 is the
   TRK_memset(msg->data, 0, 0x880) of TRK_MINNOW_DOLPHIN/msgbuf.c. */
#include "match/ctx.h"
void TRK_fill_mem(void *dst, int val, u32 n);

void *TRK_memset(void *dst, int val, u32 n) {
    TRK_fill_mem(dst, val, n);
    return dst;
}
