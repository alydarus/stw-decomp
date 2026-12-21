/* memset @ 8000540c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Runtime symbol: it wraps the fill worker 8000543c and returns dst, next to memcpy (800054f4); the callers pass
   (buffer, 0, size). */
#include "match/ctx.h"
void fill_mem(void *dst, int val, u32 n); /* 8000543c */

void *memset(void *dst, int val, u32 n) {
    fill_mem(dst, val, n);
    return dst;
}
