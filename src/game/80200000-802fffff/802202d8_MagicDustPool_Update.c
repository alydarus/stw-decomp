/* MagicDustPool_Update @ 802202d8 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 MagicDustEffect_Update(void *, int, f32);
void Free__9BlockUserFv(void *);
/* item list with an 8-bit count at +5 and the item array at +0xc; finished items are released and
   swapped behind the end */
struct MagicDustPool { char pad0[5]; u8 count; char pad6[6]; void **items; };

void MagicDustPool_Update(struct MagicDustPool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (MagicDustEffect_Update(list->items[i], arg, dt) == 0) {
            u8 last;
            void *item;
            list->count = list->count - 1;
            Free__9BlockUserFv(list->items[i]);
            last = list->count;
            if (last != i) {
                item = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = item;
            }
        }
    }
}
