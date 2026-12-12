/* fn_8014db4c @ 8014db4c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Hydra predicate: true while the model at +0x20 is in state 0x93 or 0xa0, or idle (state 0). Xbox pair 0xe5a40 tests
 * the same three states in this order.
 * Grey-area call: the body lives in an inline. GC loads 1 once and copies it (li r3,1; mr r0,r3) for the result
 * and for the state predicate; written straight in the function the two flags get two separate li. The predicate's
 * bool is materialised (clrlwi.) and the state is read again for the idle test, so it is an inline of its own. */
#include "match/ctx.h"

struct Model_8014db4c {
    u8 pad0[0x254];
    s32 state;
};

struct Hydra_8014db4c {
    u8 pad0[0x20];
    Model_8014db4c *model;
};

static inline bool inSpecialState(const Model_8014db4c *m)
{
    bool yes = true;
    if (m->state != 0x93 && m->state != 0xa0)
        yes = false;
    return yes;
}

static inline bool canAct(Hydra_8014db4c *h)
{
    bool ok = true;
    Model_8014db4c *m = h->model;
    if (!inSpecialState(m)) {
        if (m->state != 0)
            ok = false;
    }
    return ok;
}

extern "C" bool fn_8014db4c(Hydra_8014db4c *h)
{
    return canAct(h);
}
