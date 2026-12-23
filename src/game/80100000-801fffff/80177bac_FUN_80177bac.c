/* FUN_80177bac @ 80177bac  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* the 8-byte member of the squad entities (80176808, 80176b38): two words */
typedef struct Pair8 { s32 a; s32 b; } Pair8;
void fn_80177bac(Pair8 *p, s32 a, s32 b, const char *name) {
    p->a = a;
    p->b = b;
}
