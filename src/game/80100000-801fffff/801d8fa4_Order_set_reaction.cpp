/* Order_set_reaction @ 801d8fa4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Sets slot i: for kinds 0, 8 and 1 the word at +0x2c[i] takes the result of Order_get_default_reaction for the slot; for any
 * other kind it takes the kind itself and the halfword at +0x44[i] takes the last parameter.
 * Written from the binary and its Xbox counterpart 0x00098310 (same three kinds, same two stores). Six slots, as
 * Order_get_default_reaction tests the index against 5. The test for 0 and 8 comes first with its call as the else branch: the DOL
 * places that block last, after the kind-1 call and the store of the other kinds.
 * GC 801d8fd4 calls Order_get_default_reaction at 801d9030.
 * GC 8002ed34 initializes six order entries at +0x2c and six arguments at +0x44.
 * GC 801d90c4 reads reaction and reaction_arg at the same event index.

 * GC 801d8fe8..fc indexes both arrays without a bounds check, as do the
 * reaction stores at 801d8fe0 and 801d9018. The caller supplies an event index. */
#include "match/ctx.h"

extern "C" {

typedef struct {
    char p0[0x2c];
    int reaction[6];
    u16 reaction_arg[6];
} Order;

extern int Order_get_default_reaction(Order *, int);

void Order_set_reaction(Order *o, int i, int kind, s16 arg) {
    if (kind != 0 && kind != 8) {
        if (kind == 1) {
            o->reaction[i] = Order_get_default_reaction(o, i);
        } else {
            o->reaction[i] = kind;
            o->reaction_arg[i] = arg;
        }
    } else {
        o->reaction[i] = Order_get_default_reaction(o, i);
    }
}
}
