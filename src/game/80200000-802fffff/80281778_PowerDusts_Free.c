/* PowerDusts_Free @ 80281778 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
/* Destructor body of the pool of 80281874 (cap +0, n +4, items +8, arr +0xc): resets each live item (80281868), then
   frees the item array (__destroy_new_array with the item destructor 80281d5c) and the pointer list. */
#include "match/ctx.h"

typedef struct E { int w[10]; } E;
typedef struct S { int cap; int n; E *items; E **arr; } S;
void PowerDust_Reset(E *);
void __destroy_new_array(void *, void (*)(void));
void Memory_Free(void *);
void PowerDust_dtor(void);

void PowerDusts_Free(S *p) {
    int i;
    for (i = 0; i < p->n; i++) {
        PowerDust_Reset(p->arr[i]);
    }
    p->n = 0;
    if (p->items != 0) {
        __destroy_new_array(p->items, PowerDust_dtor);
        p->items = 0;
    }
    if (p->arr != 0) {
        Memory_Free(p->arr);
        p->arr = 0;
    }
}
