/* Objectives_Remove @ 800db25c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Rewrite of a tricked match. Removes an objective from the list: clears the current one (and tells the manager at r13-0x7500,
 * through MenuCaption_SetText with its +0x20 and 0) when it is the one removed, then for every slot holding it shifts the
 * later slots down by one and zeroes the last one.
 * - Slots are reached through an accessor taking the index: the DOL computes j - 1 and count - 1 as values and scales
 *   them before the indexed store (800db2c4/c8, 800db2e8/f0); writing items[j - 1] directly folds the -4 into the
 *   address (49 words).
 * - The element is read into a local before the test: the DOL compares it as the first operand (cmplw r0,r31, as for
 *   the current id); the inline comparison in either order puts the parameter first (1 of 50 words off).
 * The catalogue symbol is the shared name `fn`. */
#include "match/ctx.h"

struct Ent_OBJECTIVE;    /* 8028cb60 passes itself */

struct Objectives {    /* 8038d3c8 */
    Ent_OBJECTIVE *current;
    Ent_OBJECTIVE **items;
    u32 count;
    Ent_OBJECTIVE *&at(u32 k) { return items[k]; }
};

struct Mgr_800db25c {
    char pad0[0x20];
    void *caption;
};

extern "C" {
extern Mgr_800db25c *sda_m7500;
void MenuCaption_SetText(void *a, void *b);
}

extern "C" void Objectives_Remove(Objectives *l, Ent_OBJECTIVE *objective)
{
    if (l->current == objective) {
        l->current = 0;
        MenuCaption_SetText(sda_m7500->caption, 0);
    }
    for (u32 i = 0; i < l->count; i++) {
        Ent_OBJECTIVE *item = l->at(i);
        if (item == objective) {
            for (u32 j = i + 1; j < l->count; j++) {
                l->at(j - 1) = l->at(j);
            }
            l->at(l->count - 1) = 0;
        }
    }
}
