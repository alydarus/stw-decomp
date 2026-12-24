/* 80288c1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PowerdustPool_Update from v1.c */
#include "match/ctx.h"
struct S { u8 pad[6]; u16 n; int pad2; void **arr; u8 q[1]; };
u8 PowerdustParticle_Update(void *, int, void *, f32);
void Release__6SpriteFP8FreeList(void *, void *);
void PowerdustPool_Update(struct S *p, int a, f32 x) {
    int i;
    for (i = 0; i < p->n; i++) {
        if (!PowerdustParticle_Update(p->arr[i], a, (void *)&p->q, x)) {
            u16 t;
            p->n = p->n - 1;
            Release__6SpriteFP8FreeList(p->arr[i], (void *)&p->q);
            t = p->n;
            if (t != i) {
                void *u = p->arr[t];
                void *v = p->arr[i];
                p->arr[t] = v;
                p->arr[i] = u;
            }
        }
    }
}
