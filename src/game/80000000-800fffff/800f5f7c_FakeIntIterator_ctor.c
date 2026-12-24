/* FakeIntIterator_ctor @ 800f5f7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
M2C_UNK FakeIntIterator_Init(s32, const s32 *, s32);

s32 FakeIntIterator_ctor(s32 arg0, const s32 *s, s32 v) {
    FakeIntIterator_Init(arg0, s, v);
    return arg0;
}
