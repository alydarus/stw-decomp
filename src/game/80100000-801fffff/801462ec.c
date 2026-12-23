/* 801462ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801462ec */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { int p0; int v; int idx; char q[0x14]; } E;
typedef struct { E *x0; unsigned x4; unsigned x8; } O;
extern u8 fn_8014638c(O *, u32, int *);
int fn_801462ec(O *o, int v, int *out) {
    if (fn_8014638c(o, v, out)) return 0;
    if (o->x8 >= o->x4) return 0;
    *(int *)((char *)o->x0 + (o->x8 << 5) + 4) = v;
    o->x0[o->x8].idx = o->x8;
    if (out) *out = o->x8;
    o->x8++;
    return 1;
}
