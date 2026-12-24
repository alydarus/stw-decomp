/* NamedItemIterator_Copy @ 800f67a8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK NamedItemIterator_Assign(void *, const void *);

void *NamedItemIterator_Copy(void *arg0, const void *s) {
    NamedItemIterator_Assign(arg0, s);
    return arg0;
}
