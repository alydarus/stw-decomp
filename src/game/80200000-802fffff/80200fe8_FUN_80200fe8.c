/* FUN_80200fe8 @ 80200fe8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Plasma effect (include/match/plasma.h): the first pattern is at +0x2b8 */
typedef struct Plasma {
    char p0[0x2b8];
    char pattern0[0xc];
} Plasma;
M2C_UNK fn_802021c8(char *);
void fn_80200fe8(Plasma *p) {
    fn_802021c8(p->pattern0);
}
