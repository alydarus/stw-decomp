/* 801ab1a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801ab1a0 */
#include "match/ctx.h"
typedef struct { char p[4]; int x4; } A;
typedef struct { float f; char p[0x184]; } T;
extern void fn_801ab1ec(void *, int);
extern void fn_801ab554(void *, int);
void fn_801ab1a0(T *t, const A *a) {
    float z = 0.0f;
    int k = a->x4;
    t->f = z;
    fn_801ab1ec((char *)t + 4, k);
    fn_801ab554((char *)t + 0x188, k);
}
