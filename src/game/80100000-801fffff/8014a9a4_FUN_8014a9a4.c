/* FUN_8014a9a4 @ 8014a9a4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
#include "match/ent_7slots.h"
void fn_8014aa84(Ent7Slots *);
void fn_8014abe8(Ent7Slots *);

void fn_8014a9a4(Ent7Slots *o) {
    if (o->x38 == 5) {
        o->x38 = 2;
        fn_8014abe8(o);
        fn_8014aa84(o);
    }
}
