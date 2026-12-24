/* NamedItemIterator_NotEqual @ 800f6638  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
u8 NamedItemIterator_Equal(s32, s32);

s32 NamedItemIterator_NotEqual(s32 arg0, s32 arg1) {
    return NamedItemIterator_Equal(arg1, arg0) == 0;
}
