/* CL_80226548 @ 80226548  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct T { char p[0x24]; u8 b[4]; };
int fn_802d2188(int, int);
int fn_80226548(struct T *t, int x) {
    u32 i;
    for (i = 0; i < 4; i++) {
        if (fn_802d2188(*(int *)((int)t + i * 4 + 0x14), x) == 0) return t->b[i];
    }
    return -1;
}
