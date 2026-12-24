/* HydraGibs_Update @ 80248a18 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) remove-if loop mk_rm */
#include "match/ctx.h"
unsigned char HydraGib_Update(void *, int, f32);
/* item list: count at +4, item array at +0xc; an item whose update returns 0 is swapped behind the end */
struct HydraGibs { int v0; int count; int v8; void **items; };

void HydraGibs_Update(struct HydraGibs *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if ((u8)HydraGib_Update(list->items[i], arg, dt) == 0) {
            int last; void *item;
            list->count = list->count - 1;
            last = list->count;
            item = list->items[last];
            list->items[last] = list->items[i];
            list->items[i] = item;
        }
    }
}
