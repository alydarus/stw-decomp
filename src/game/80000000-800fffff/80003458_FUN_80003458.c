/* FUN_80003458 @ 80003458  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
void TRK_fill_mem(void *dst, int val, unsigned long n);

void *fn_80003458(void *dst, int val, unsigned long n) {
    TRK_fill_mem(dst, val, n);
    return dst;
}
