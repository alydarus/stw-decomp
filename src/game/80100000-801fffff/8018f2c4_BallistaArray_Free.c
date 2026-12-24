/* BallistaArray_Free @ 8018f2c4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK BallistaArray_FreeItems(void *);

void BallistaArray_Free(void *array) {
    BallistaArray_FreeItems(array);
}
