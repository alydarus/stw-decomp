/* FUN_802442e4 @ 802442e4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 fn_80244404(int, int, f32);
void fn_802447d0(int);
/* item list with the count at +0xc and the item array at +0x14; finished items are released and
   swapped behind the end */
struct List { char pad0[0xc]; int count; char pad10[4]; int *items; };

void fn_802442e4(struct List *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (fn_80244404(list->items[i], arg, dt) == 0) {
            int last, item;
            fn_802447d0(list->items[i]);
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
