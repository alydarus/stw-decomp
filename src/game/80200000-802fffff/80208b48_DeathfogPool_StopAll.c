/* DeathfogPool_StopAll @ 80208b48  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S80208b48 {
    char p0[0x4];
    u8  x4;
    u8  x5;
    char p6[0x2];
    char *x8;
    char *xc;
} S80208b48;
void DeathfogField_ReleaseSprites_a(void *);
void DeathfogPool_StopAll(S80208b48 *p) {
    u8 i; u8 j;
    for (i = 0; i < p->x5; i++) DeathfogField_ReleaseSprites_a(((void **)p->xc)[i]);
    for (j = 0; j < p->x4; j++) ((char **)p->xc)[j] = p->x8 + j * 0x1308;
    p->x5 = 0;
}
