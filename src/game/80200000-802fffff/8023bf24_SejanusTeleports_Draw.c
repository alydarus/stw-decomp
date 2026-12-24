/* SejanusTeleports_Draw @ 8023bf24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S8023bf24 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S8023bf24;
void SejanusTeleportEffect_Draw(void *);
void SejanusTeleports_Draw(S8023bf24 *p) {
    int i;
    for (i = 0; i < p->x4; i++) {
        SejanusTeleportEffect_Draw(((void **)p->xc)[i]);
    }

}
