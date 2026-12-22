/* CL_80216c6c @ 80216c6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "match/ptrpool.h"
typedef struct S80216c6c {
    char p0[0x10];
    PtrPool pool;
} S80216c6c;
typedef struct Item_80216c6c {
    int id;
} Item_80216c6c;
u8 fn_80215300(void *, int, f32);
void fn_80217414(S80216c6c *, int);
void fn_80216c6c(S80216c6c *p, int a, f32 f) {
    int i;
    for (i = 0; i < p->pool.count; i++) {
        if (!fn_80215300(p->pool.items[i], a, f))
            fn_80217414(p, ((Item_80216c6c *)p->pool.items[i])->id);
    }
}
