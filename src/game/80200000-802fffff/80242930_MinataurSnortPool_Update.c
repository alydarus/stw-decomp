/* MinataurSnortPool_Update @ 80242930 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop w/ flag test */
#include "match/ctx.h"
u8 Update__19MinataurSnortEffectFfUc(void *, f32, int);
void MinataurSnortEffect_ReleaseBlocks(void *);
/* item list with an 8-bit count at +5 and the item array at +0xc; finished items whose byte +0x1c is set
   are released and swapped behind the end */
struct Item { char pad0[0x1c]; u8 v1c; };
struct MinataurSnortPool { char pad0[5]; u8 count; char pad6[6]; struct Item **items; };

void MinataurSnortPool_Update(struct MinataurSnortPool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (Update__19MinataurSnortEffectFfUc(list->items[i], dt, arg) == 0 && list->items[i]->v1c != 0) {
            u8 last;
            struct Item *item;
            list->count = list->count - 1;
            MinataurSnortEffect_ReleaseBlocks(list->items[i]);
            last = list->count;
            if (last != i) {
                item = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = item;
            }
        }
    }
}
