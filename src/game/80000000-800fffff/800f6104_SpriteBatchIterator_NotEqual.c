/* SpriteBatchIterator_NotEqual @ 800f6104  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 SpriteBatchIterator_Equal(s32, s32);

s32 __ne__19SpriteBatchIteratorFRC19SpriteBatchIterator(s32 arg0, s32 arg1) {
    return SpriteBatchIterator_Equal(arg1, arg0) == 0;
}
