/* 802256dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_802256dc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct E { char x[0x78]; } E;
typedef struct P { char p0[4]; u8 n4; u8 n5; char pp[2]; E *base; E **arr; } P;
extern void fn_80225b08(E *);
void fn_802256dc(P *p) {
    int n = p->n5;
    int i;
    u8 j;
    for (i = 0; i < n; i++) {
        fn_80225b08(p->arr[i]);
        p->n5--;
    }
    for (j = 0; j < p->n4; j++) p->arr[j] = p->base + j;
    p->n5 = 0;
}
