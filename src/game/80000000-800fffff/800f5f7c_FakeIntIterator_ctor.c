/* FakeIntIterator_ctor @ 800f5f7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK FakeIntIterator_Init(void *, const void *, void *);

void *FakeIntIterator_ctor(void *arg0, const void *s, void *v) {
    FakeIntIterator_Init(arg0, s, v);
    return arg0;
}
