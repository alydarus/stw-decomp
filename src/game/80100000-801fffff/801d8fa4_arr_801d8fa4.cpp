/* arr_801d8fa4 @ 801d8fa4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Sets slot i: for kinds 0, 8 and 1 the word at +0x2c[i] takes the result of fn_801d9030 for the slot; for any
 * other kind it takes the kind itself and the halfword at +0x44[i] takes the last parameter.
 * Written from the binary and its Xbox counterpart 0x00098310 (same three kinds, same two stores). Six slots, as
 * fn_801d9030 tests the index against 5. The test for 0 and 8 comes first with its call as the else branch: the DOL
 * places that block last, after the kind-1 call and the store of the other kinds.
 * GC 801d8fd4 calls fn_801d9030 at 801d9030.
 */
#include "match/ctx.h"

extern "C" {

typedef struct {
    char p0[0x2c];
    int x2c[6];
    s16 x44[6];
} O801d8fa4;

extern int fn_801d9030(O801d8fa4 *, int);

void arr_801d8fa4(O801d8fa4 *o, int i, int kind, s16 v) {
    if (kind != 0 && kind != 8) {
        if (kind == 1) {
            o->x2c[i] = fn_801d9030(o, i);
        } else {
            o->x2c[i] = kind;
            o->x44[i] = v;
        }
    } else {
        o->x2c[i] = fn_801d9030(o, i);
    }
}
}
