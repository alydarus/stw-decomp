/* FUN_80100134 @ 80100134  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* four bytes set at once; 800ef4bc fills them from four 16.16 words of its object (x50..x5c / 0xffff) */
typedef struct Bytes4 {
    s8 x0, x1, x2, x3;
} Bytes4;
void fn_80100134(Bytes4 *p, s8 a, s8 b, s8 c, s8 d) {
    p->x0 = a;
    p->x1 = b;
    p->x2 = c;
    p->x3 = d;
}
