/* Flamethrowers_Reset @ 80279ec0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S80279ec0 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80279ec0;
void Flamethrower_Release(void *);
void Flamethrowers_Reset(S80279ec0 *p) {
    int i;
    for (i = 0; i < p->x4; i++) {
        Flamethrower_Release(((void **)p->xc)[i]);
    }
    p->x4 = 0;
}
