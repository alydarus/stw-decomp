/* SejanusShields_Draw @ 8023a044 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for(i<p->n;i++) fn(arr[i]) strength-reduced */
#include "match/ctx.h"
typedef struct S8023a044 {
    char p0[0x4];
    int  x4;
    char p8[0x4];
    void *xc;
} S8023a044;
void SejanusShield_Draw(void *);
void SejanusShields_Draw(S8023a044 *p) {
    int i;
    for (i = 0; i < p->x4; i++) {
        SejanusShield_Draw(((void **)p->xc)[i]);
    }
}
