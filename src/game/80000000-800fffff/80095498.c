/* 80095498 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80095498 */
#include "match/ctx.h"
typedef struct Ch { char p0[0x18c]; int x18c; char q[0x233 - 0x190]; unsigned char b0 : 5, b5 : 1, b1 : 2; } Ch;
typedef struct S { char p[0x490]; char x490[4]; char pp[0x6a8 - 0x494]; Ch *x6a8; } S;
extern int fn_800479a0(Ch *, float *, unsigned char *);
extern void fn_8020b12c(void *, int, float *);
void fn_80095498(S *s) {
    unsigned char f; float v[19];
    if (s->x6a8) {
        if (s->x6a8->b5) {
            if (fn_800479a0(s->x6a8, v, &f) & 0xff) {
                fn_8020b12c(s->x490, s->x6a8->x18c, v);
            }
        }
    }
}
