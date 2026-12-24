/* FakeIntIterator_NotEqual @ 800f5f08  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 FakeIntIterator_Equal(void *, void *);

s32 ne__15FakeIntIteratorFRC15FakeIntIterator(void *arg0, void *arg1) {
    return FakeIntIterator_Equal(arg1, arg0) == 0;
}
