/* 8019d594 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func ImpactPool_Update */
#include "match/ctx.h"
/* updates every item of a list (count at +5, item table at +0xc); an item whose update (ImpactEffect_Update) returns 0 is
   released (ImpactEffect_ReleaseSprites_a) and swapped with the last one */
typedef struct List8019d594 {
    u8 x0[5];
    u8 count;
    u8 x6[6];
    void **items;
} List8019d594;
u8 ImpactEffect_Update(void *, int, f32);
void ImpactEffect_ReleaseSprites_a(void *);
void ImpactPool_Update(List8019d594 *list, int arg, f32 dt) {
    int i;
    for (i = 0; i < list->count; i++) {
        if (ImpactEffect_Update(list->items[i], arg, dt) == 0) {
            u8 last;
            list->count = list->count - 1;
            ImpactEffect_ReleaseSprites_a(list->items[i]);
            last = list->count;
            if (last != i) {
                void *tmp = list->items[last];
                list->items[last] = list->items[i];
                list->items[i] = tmp;
            }
        }
    }
}
