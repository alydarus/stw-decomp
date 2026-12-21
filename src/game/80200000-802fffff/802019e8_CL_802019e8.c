/* CL_802019e8 @ 802019e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80200ee4 selects Pattern_2b8 for the unit at +4. 80201a4c (80337754) returns +8,
   which ends the pattern in 80200dbc. 802019e8 clears it and 802021c8 sets it. */
#include "match/ctx.h"

typedef struct {
    char pad0[4];
    void *unit;
    u8 finished;
} Pattern_2b8;

typedef struct { char data[0x54]; } Bolt;

void fn_80201de8(Pattern_2b8 *, Bolt *);

void fn_802019e8(Pattern_2b8 *pattern, void *unit, Bolt *bolts, u8 count) {
    int i;
    pattern->unit = unit;
    for (i = 0; i < count; i++) {
        fn_80201de8(pattern, &bolts[i]);
    }
    pattern->finished = 0;
}
