/* 801d9030 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9030 */
#include "match/ctx.h"
typedef unsigned char u8; typedef signed char s8;
typedef struct { char p[0x59]; u8 b59; char q[9]; s8 b63; } Q;
typedef struct { char p[0x310]; Q *x310; char q[0x548 - 0x314]; void *x548; } P;
typedef struct { char p[0x20]; P *x20; } O;
int fn_801d9030(O *o, int a) {
    P *p = o->x20;
    Q *q;
    if (!p->x548) return 2;
    q = p->x310;
    if (!q->b59) return 2;
    switch (a) {
    case 0: case 1: case 2: return 3;
    case 3: case 4: if (q->b63 > 0) return 7; return 3;
    case 5: if (q->b63 > 0) return 7; return 2;
    }
    return 2;
}
