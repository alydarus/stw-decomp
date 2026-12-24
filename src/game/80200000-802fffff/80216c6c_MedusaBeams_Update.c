/* MedusaBeams_Update @ 80216c6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct S80216c6c {
    char p0[0x10];
    PtrPool pool;
} S80216c6c;
typedef struct Item_80216c6c {
    int id;
} Item_80216c6c;
u8 MedusaBeamEffect_Update(void *, int, f32);
void MedusaBeams_Remove(S80216c6c *, int);
void MedusaBeams_Update(S80216c6c *p, int a, f32 f) {
    int i;
    for (i = 0; i < p->pool.count; i++) {
        if (!MedusaBeamEffect_Update(p->pool.items[i], a, f))
            MedusaBeams_Remove(p, ((Item_80216c6c *)p->pool.items[i])->id);
    }
}
