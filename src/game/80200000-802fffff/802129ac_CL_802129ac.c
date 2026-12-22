/* CL_802129ac @ 802129ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_802129ac {
    char p0[0xa8];
    int id;    /* as returned by the pool's allocator 80213198 */
} Item_802129ac;
u8 fn_80212bbc(void *, int, f32);
void fn_8021320c(PtrPool *, int, int);
void fn_802129ac(PtrPool *p, int a, f32 f) {
    int i;
    for (i = 0; i < p->count; i++) {
        if (!fn_80212bbc(p->items[i], a, f))
            fn_8021320c(p, ((Item_802129ac *)p->items[i])->id, 0);
    }
}
