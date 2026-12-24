/* ActionIterator_ctor @ 800ffe04  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK ActionIterator_Init(s32, const void *, void *);

s32 ActionIterator_ctor(s32 arg0, const void *list, void *at) {
    ActionIterator_Init(arg0, list, at);
    return arg0;
}
