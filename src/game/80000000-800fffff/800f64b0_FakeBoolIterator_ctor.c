/* FakeBoolIterator_ctor @ 800f64b0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK FakeBoolIterator_Init(void *, const s32 *, s32);

void *FakeBoolIterator_ctor(void *arg0, const s32 *s, s32 v) {
    FakeBoolIterator_Init(arg0, s, v);
    return arg0;
}
