/* CharacterBreathPool_StopElement @ 80245354  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5) */
/* Releases item idx of a pool: items of 0x370 bytes at +8 (mulli 0x370), the active list of pointers at +0xc and
 * its byte count at +5. The released item is handed to 80245d5c, then removed from the active list by swapping it
 * with the last entry. 80245d5c reads +0x28 and +0x32c of its argument, so it takes the item pointer (published
 * signature says int; same register, pointer shape proven by those loads, ruling #14). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

struct Item_80245354 {
    u8 pad0[0x370];
};

struct Pool_80245354 {
    u8 pad0[5];
    u8 count;
    u8 pad6[2];
    Item_80245354 *items;
    Item_80245354 **active;
};

extern "C" void ReleaseBlock__21CharacterBreathEffectFv(Item_80245354 *it);

extern "C" void CharacterBreathPool_StopElement(Pool_80245354 *l, int idx)
{
    Item_80245354 *it = &l->items[idx];
    ReleaseBlock__21CharacterBreathEffectFv(it);
    for (int i = 0; i < l->count; i++) {
        if (l->active[i] == it) {
            if (--l->count != i) {
                Item_80245354 *t = l->active[l->count];
                l->active[l->count] = l->active[i];
                l->active[i] = t;
            }
            return;
        }
    }
}
