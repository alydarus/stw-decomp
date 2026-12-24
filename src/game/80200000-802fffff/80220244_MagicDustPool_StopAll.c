/* MagicDustPool_StopAll @ 80220244  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B */
#include "match/ctx.h"
typedef struct S80220244 {
    char p0[0x4];
    u8  x4;
    u8  x5;
    char p6[0x2];
    char *x8;
    char *xc;
} S80220244;
void MagicDustEffect_ReleaseSprite(void *);
void MagicDustPool_StopAll(S80220244 *p) {
    u8 i; u8 j;
    for (i = 0; i < p->x5; i++) MagicDustEffect_ReleaseSprite(((void **)p->xc)[i]);
    for (j = 0; j < p->x4; j++) ((char **)p->xc)[j] = p->x8 + j * 0x6c;
    p->x5 = 0;
}
