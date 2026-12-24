/* BangPool_Update @ 8024c780 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop u16 */
#include "match/ctx.h"
u8 BangEffect_Update(void *, int, f32);
/* item list with a 16-bit count at +6 and the item array at +0xc; finished items are swapped behind the end */
struct BangPool { char pad0[6]; u16 count; char pad8[4]; void **items; };

void BangPool_Update(struct BangPool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (BangEffect_Update(list->items[i], arg, dt) == 0) {
            u16 last;
            void *item;
            list->count = list->count - 1;
            last = list->count;
            if (last != i) {
                item = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = item;
            }
        }
    }
}
