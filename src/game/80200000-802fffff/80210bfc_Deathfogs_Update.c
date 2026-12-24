/* Deathfogs_Update @ 80210bfc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct Item_80210bfc {
    char p0[0x1b44];
    int index;    /* its place in the pool, set by the pool's init (80210998) */
} Item_80210bfc;
u8 Deathfog_Update(void *, int, f32);
void Deathfogs_Stop(PtrPool *, int *);
void Deathfogs_Update(PtrPool *p, int a, f32 f) {
    int i; int v; Item_80210bfc *e;
    for (i = 0; i < p->count; i++) {
        if (!Deathfog_Update(p->items[i], a, f)) {
            e = p->items[i];
            v = e->index;
            Deathfogs_Stop(p, &v);
        }
    }
}
