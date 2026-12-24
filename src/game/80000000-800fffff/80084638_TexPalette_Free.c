/* TexPalette_Free @ 80084638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK Memory_Free(void *);

void TexPalette_Free(void **arg0) {
    Memory_Free(*arg0);
    *arg0 = 0;
}
