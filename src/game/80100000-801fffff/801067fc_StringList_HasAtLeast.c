/* StringList_HasAtLeast @ 801067fc  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern f32 D_80360434[];
int cnt__10StringListCFv(void *);
int StringList_HasAtLeast(void *a, u32 b) { return !((u32)cnt__10StringListCFv(a) < b); }
