/* FakeBoolIterator_NotEqual @ 800f643c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 FakeBoolIterator_Equal(void *, void *);

s32 ne__16FakeBoolIteratorFRC16FakeBoolIterator(void *arg0, void *arg1) {
    return FakeBoolIterator_Equal(arg1, arg0) == 0;
}
