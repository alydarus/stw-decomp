/* 8003c658 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8003c658 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { unsigned x0, x4; char p[8]; u8 *x10; } O;
extern u8 fn_8003c6f0(O *);
int fn_8003c658(O *o) {
    u8 f = fn_8003c6f0(o);
    int i = f ? o->x4 : 0;
    unsigned end = f ? o->x0 + o->x4 : o->x4;
    for (; (unsigned)i < end; i++) {
        if (o->x10[i] == 0) { o->x10[i] = 1; goto out; }
    }
    i = -1;
out:
    return i;
}
