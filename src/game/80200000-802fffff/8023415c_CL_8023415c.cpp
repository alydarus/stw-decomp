/* CL_8023415c @ 8023415c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
/* same family as 80234014; field names are address names, `next` links the list at +0x52c */
struct E { char pad0[0x28]; int v28; char pad2c[4]; int *v30; };
struct N { char pad0[0x52c]; struct N *next; };
struct T { char pad0[0x14]; int v14; int v18; };
extern char D_8035b330[];
E *fn_8006a218(char *, int);
void fn_80146550(int *, N *, int);
void fn_800666ac(T *);
void fn_8023415c(T *t) {
    E *a = fn_8006a218(D_8035b330, t->v14);
    E *b = fn_8006a218(D_8035b330, t->v18);
    int *target = b->v30;
    N *n;
    for (n = *(N **)a->v30; n != 0; n = n->next)
        fn_80146550(target, n, 0);
    b->v28 = 1;
    fn_800666ac(t);
}
