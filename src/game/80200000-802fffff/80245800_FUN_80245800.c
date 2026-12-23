/* FUN_80245800 @ 80245800 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 fn_80245d98(int, int, f32);
void Release__5StripFv(int);
/* item list with an 8-bit count at +5 and the item array at +0xc; finished items are released and
   swapped behind the end */
struct List { char pad0[5]; u8 count; char pad6[6]; int *items; };

void fn_80245800(struct List *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (fn_80245d98(list->items[i], arg, dt) != 0) {
            u8 count, last;
            int item;
            Release__5StripFv(list->items[i]);
            count = list->count;
            list->count = count - 1;
            if ((u8)(count - 1) != i) {
                last = list->count;
                item = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = item;
            }
        }
    }
}
