/* GassedPool_Update @ 80249d00 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 GassedEffect_Update(void *, int, f32);
void GassedEffect_ReleaseSprites(void *);
/* item list with the count at +8 and the item array at +0x10; finished items are released and
   swapped behind the end */
struct GassedPool { char pad0[8]; int count; char padc[4]; void **items; };

void GassedPool_Update(struct GassedPool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (GassedEffect_Update(list->items[i], arg, dt) != 0) {
            int last; void *item;
            list->count = list->count - 1;
            GassedEffect_ReleaseSprites(list->items[i]);
            last = list->count;
            if (last != i) {
                item = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = item;
            }
        }
    }
}
