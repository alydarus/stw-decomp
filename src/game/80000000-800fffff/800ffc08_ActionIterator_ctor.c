/* ActionIterator_ctor @ 800ffc08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK ActionIterator_Init(void *, const void *, void *);

void *ActionIterator_ctor(void *arg0, const void *list, void *at) {
    ActionIterator_Init(arg0, list, at);
    return arg0;
}
