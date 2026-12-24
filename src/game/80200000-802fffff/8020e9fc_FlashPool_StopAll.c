/* FlashPool_StopAll @ 8020e9fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-u) - worker B */
#include "match/ctx.h"
typedef struct S8020e9fc {
    char p0[0x4];
    u8  x4;
    u8  x5;
    char p6[0x2];
    char *x8;
    char *xc;
} S8020e9fc;
void FlashEffect_ReleaseSprite_a(void *);
void FlashPool_StopAll(S8020e9fc *p) {
    u8 i; u8 j;
    for (i = 0; i < p->x5; i++) FlashEffect_ReleaseSprite_a(((void **)p->xc)[i]);
    for (j = 0; j < p->x4; j++) ((char **)p->xc)[j] = p->x8 + j * 0x48;
    p->x5 = 0;
}
