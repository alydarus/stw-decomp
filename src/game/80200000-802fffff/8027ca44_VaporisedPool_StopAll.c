/* VaporisedPool_StopAll @ 8027ca44  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8027ca44 {
    char p0[0x4];
    u16  x4;
    u16  x6;
    char *x8;
    char *xc;
} S8027ca44;
void VaporisedParticle_Reset(void *);
void VaporisedPool_StopAll(S8027ca44 *p) {
    u16 i; u16 j;
    for (i = 0; i < p->x6; i++) VaporisedParticle_Reset(((void **)p->xc)[i]);
    for (j = 0; j < p->x4; j++) ((char **)p->xc)[j] = p->x8 + j * 0x3c;
    p->x6 = 0;
}
