/* StringIterator_Init @ 800f6b50  EXACT GC/2.7 -O4,s -str pool (worker H3) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void StringIterator_Init(s32 *o, const s32 *s, s32 v) {
    o[0] = v;
    o[1] = s[0] - 4;
    o[2] = s[0] + (s[4] << 2);
    o[3] = s[2];
    o[4] = s[1];
}
