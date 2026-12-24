/* Ent_ACT_HYDRA_HEAD_can_act @ 8014db4c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Hydra predicate: true while the model at +0x20 is in state 0x93 or 0xa0, or idle (state 0). Xbox pair 0xe5a40 tests
 * the same three states in this order.
 * Grey-area call: the body lives in an inline. GC loads 1 once and copies it (li r3,1; mr r0,r3) for the result
 * and for the state predicate; written straight in the function the two flags get two separate li. The predicate's
 * bool is materialised (clrlwi.) and the state is read again for the idle test, so it is an inline of its own. */
#include "match/ctx.h"
#include "include/shared/character.h"


struct Hydra_8014db4c {
    u8 pad0[0x20];
    Character *model;
};

static inline bool inSpecialState(const Character *m)
{
    bool yes = true;
    if (m->activity.data.id != 0x93 && m->activity.data.id != 0xa0)
        yes = false;
    return yes;
}

static inline bool canAct(Hydra_8014db4c *h)
{
    bool ok = true;
    Character *m = h->model;
    if (!inSpecialState(m)) {
        if (m->activity.data.id != 0)
            ok = false;
    }
    return ok;
}

extern "C" bool Ent_ACT_HYDRA_HEAD_can_act(Hydra_8014db4c *h)
{
    return canAct(h);
}
