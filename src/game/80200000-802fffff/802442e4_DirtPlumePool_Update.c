/* DirtPlumePool_Update @ 802442e4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 DirtPlumeEffect_Update(void *, int, f32);
void DirtPlumeEffect_HideQuads(void *);
/* item list with the count at +0xc and the item array at +0x14; finished items are released and
   swapped behind the end */
struct DirtPlumePool { char pad0[0xc]; int count; char pad10[4]; void **items; };

void DirtPlumePool_Update(struct DirtPlumePool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (DirtPlumeEffect_Update(list->items[i], arg, dt) == 0) {
            int last; void *item;
            DirtPlumeEffect_HideQuads(list->items[i]);
            list->count = list->count - 1;
            last = list->count;
            if (last != i) {
                item = list->items[i];
                list->items[i] = list->items[last];
                list->items[list->count] = item;
            }
        }
    }
}
