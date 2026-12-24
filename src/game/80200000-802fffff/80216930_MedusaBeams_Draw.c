/* MedusaBeams_Draw @ 80216930 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S80216930 {
    char p0[0x14];
    int x14;
    char p18[0x4];
    void *x1c;
} S80216930;
void MedusaBeamEffect_Draw(void *);
void MedusaBeams_Draw(S80216930 *p) {
    int i;
    for (i = 0; i < p->x14; i++) {
        MedusaBeamEffect_Draw(((void **)p->x1c)[i]);
    }
}
