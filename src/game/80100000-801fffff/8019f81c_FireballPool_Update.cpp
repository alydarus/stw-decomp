/* FireballPool_Update @ 8019f81c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * When flag is set, walks the list (count at +8, item pointers at +0x10): an item for which neither FireballEffect_UpdateSmoke nor
 * FireballEffect_UpdateFire holds and whose first byte is set is released with FireballEffect_ReleaseSprites and swapped with the last live slot
 * (count is decremented first; the index is not revisited, as in the DOL).
 * Shape notes: both predicate results are kept as bytes and OR-ed (clrlwi at 0x8019f854/0x8019f860, or. at 0x8019f864).
 * Both calls always execute; Xbox 0x41495/0x414a2 saves and combines their low bytes.
 * GC 8019f7e8 steps 0x374 per item; 801a0d20 reads item+0x368. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Item { u8 live; char rest[0x374 - 1]; } Item;
typedef struct FireballPool { char p0[8]; u32 count; char pc[4]; Item **items; } FireballPool;

extern "C" bool FireballEffect_UpdateSmoke(Item *it);
extern "C" bool FireballEffect_UpdateFire(Item *it);
extern "C" void FireballEffect_ReleaseSprites(Item *it);

extern "C" void FireballPool_Update(FireballPool *l, u8 flag)
{
    u8 busy;
    u8 held;
    Item *it;
    u32 i;

    if (!flag) {
        return;
    }
    for (i = 0; i < l->count; i++) {
        it = l->items[i];
        busy = FireballEffect_UpdateSmoke(it);
        held = FireballEffect_UpdateFire(it);
        if ((held | busy) == 0 && l->items[i]->live) {
            l->count--;
            FireballEffect_ReleaseSprites(l->items[i]);
            if (l->count != i) {
                Item *t = l->items[l->count];
                l->items[l->count] = l->items[i];
                l->items[i] = t;
            }
        }
    }
}
