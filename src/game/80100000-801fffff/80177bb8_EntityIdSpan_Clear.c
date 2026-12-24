/* EntityIdSpan_Clear @ 80177bb8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct Pair8 { s32 a; s32 b; } Pair8;
void EntityIdSpan_Clear(Pair8 *p) {
    p->a = 0;
    p->b = 0;
}
