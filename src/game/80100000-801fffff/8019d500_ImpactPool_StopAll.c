/* 8019d500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactPool_StopAll */
#include "match/ctx.h"
typedef struct E { char x[0x3dc]; } E;
typedef struct P { char p0[4]; unsigned char n4; unsigned char n5; char pp[2]; E *base; E **arr; } P;
extern void ImpactEffect_ReleaseSprites_b(E *);
void ImpactPool_StopAll(P *p) {
    unsigned char i;
    unsigned char j;
    for (i = 0; i < p->n5; i++) ImpactEffect_ReleaseSprites_b(p->arr[i]);
    for (j = 0; j < p->n4; j++) p->arr[j] = p->base + j;
    p->n5 = 0;
}

