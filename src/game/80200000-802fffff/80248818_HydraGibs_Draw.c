/* HydraGibs_Draw @ 80248818 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S80248818 {
    char p0[0x4];
    int x4;
    char p8[0x4];
    void *xc;
} S80248818;
void HydraGib_Draw(void *);
void HydraGibs_Draw(S80248818 *p) {
    int i;
    for (i = 0; i < p->x4; i++) {
        HydraGib_Draw(((void **)p->xc)[i]);
    }

}
