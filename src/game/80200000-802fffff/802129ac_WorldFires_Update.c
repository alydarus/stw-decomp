/* WorldFires_Update @ 802129ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_802129ac {
    char p0[0xa8];
    int id;    /* as returned by the pool's allocator 80213198 */
} Item_802129ac;
u8 WorldFire_Update(void *, int, f32);
void WorldFires_Remove(PtrPool *, int, int);
void WorldFires_Update(PtrPool *p, int a, f32 f) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!WorldFire_Update(p->items[i], a, f))
            WorldFires_Remove(p, ((Item_802129ac *)p->items[i])->id, 0);
    }
}
