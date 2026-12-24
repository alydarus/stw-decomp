/* CharacterBreathPool_Update @ 80245800 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) update loop */
#include "match/ctx.h"
u8 CharacterBreathEffect_Update(void *, int, f32);
void ReleaseBlock__21CharacterBreathEffectFv(void *);
/* item list with an 8-bit count at +5 and the item array at +0xc; finished items are released and
   swapped behind the end */
struct CharacterBreathPool { char pad0[5]; u8 count; char pad6[6]; void **items; };

void CharacterBreathPool_Update(struct CharacterBreathPool *list, int arg, f32 dt)
{
    int i;
    for (i = 0; i < list->count; i++) {
        if (CharacterBreathEffect_Update(list->items[i], arg, dt) != 0) {
            u8 count, last;
            void *item;
            ReleaseBlock__21CharacterBreathEffectFv(list->items[i]);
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
