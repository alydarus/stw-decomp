/* StringIterator_NotEqual @ 800f6adc  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 StringIterator_Equal(void *, void *);

s32 StringIterator_NotEqual(void *arg0, void *arg1) {
    return StringIterator_Equal(arg1, arg0) == 0;
}
