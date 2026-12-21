/* FUN_80200fe8 @ 80200fe8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80200ee4 selects Pattern_2b8 for the unit at +4. 80201a4c (80337754) returns +8,
   which ends the pattern in 80200dbc. 802019e8 clears it and 802021c8 sets it. */
#include "match/ctx.h"

typedef struct {
    char pad0[4];
    void *unit;
    u8 finished;
} Pattern_2b8;

typedef struct {
    char pad0[0x2b8];
    Pattern_2b8 unitPattern;
} Plasma;

void fn_802021c8(Pattern_2b8 *);

void fn_80200fe8(Plasma *p) {
    fn_802021c8(&p->unitPattern);
}
