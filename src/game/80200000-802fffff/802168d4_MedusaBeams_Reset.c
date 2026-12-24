/* MedusaBeams_Reset @ 802168d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
typedef struct S802168d4 {
    char p0[0x14];
    int used;
    char p18[0x4];
    void *items;
} S802168d4;
void MedusaBeamEffect_Reset(void *);
void MedusaBeams_Reset(S802168d4 *p) {
    int i;
    for (i = 0; i < p->used; i++) {
        MedusaBeamEffect_Reset(((void **)p->items)[i]);
    }
    p->used = 0;
}
