/* ActionIterator_NotEqual @ 800ffb94  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 ActionIterator_Equal(void *, void *);

s32 NotEqual__14ActionIteratorFRC14ActionIterator(void *arg0, void *arg1) {
    return ActionIterator_Equal(arg1, arg0) == 0;
}
