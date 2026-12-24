/* EffectSet_is_bomb_free @ 801f7044  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
s32 SejanusBomb_is_free(void *);

s32 EffectSet_is_bomb_free(void **arg0) {
    return SejanusBomb_is_free(*arg0);
}
