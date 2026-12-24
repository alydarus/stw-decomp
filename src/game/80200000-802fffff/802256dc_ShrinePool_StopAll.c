/* 802256dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrinePool_StopAll */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct E { char x[0x78]; } E;
typedef struct P { char p0[4]; u8 n4; u8 n5; char pp[2]; E *base; E **arr; } P;
extern void ShrineGlow_ReleaseSprites_a(E *);
void ShrinePool_StopAll(P *p) {
    int n = p->n5;
    int i;
    u8 j;
    for (i = 0; i < n; i++) {
        ShrineGlow_ReleaseSprites_a(p->arr[i]);
        p->n5--;
    }
    for (j = 0; j < p->n4; j++) p->arr[j] = p->base + j;
    p->n5 = 0;
}
