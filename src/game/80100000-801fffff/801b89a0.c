/* 801b89a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b89a0 */
#include "match/ctx.h"
typedef struct N { char p[0x10]; float x10; char p14[4]; float x18; char p1c[0x14]; struct N *next; char p34[0x30]; u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } N;
typedef struct { char p[0x38]; N *x38; } O;
extern double fn_802d1ea0(double, double);
N *fn_801b89a0(O *o, int *idx, float *outf, u8 *b1, u8 *b2) {
    int i = 0;
    N *n;
    for (n = o->x38; n; n = n->next) {
        if (i == *idx) {
            *idx = *idx + 1;
            *outf = (float)fn_802d1ea0(n->x10, n->x18);
            *b1 = n->a;
            *b2 = (n->b | n->c) != 0;
            goto done;
        }
        i++;
    }
    *idx = -1;
    n = 0;
done:
    return n;
}
