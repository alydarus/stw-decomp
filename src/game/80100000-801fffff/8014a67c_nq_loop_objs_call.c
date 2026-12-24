/* nq_loop_objs_call @ 8014a67c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
struct Sx { char p0[0x20e]; u8 n; char p1[0x2e3 - 0x20f]; u8 hasx; char p2[0x30c - 0x2e4]; void *objs[16]; void *x; };
void fn_8014ccc4(void *, s32);
void fn_8014a67c(struct Sx *p) {
    s32 i;
    for (i = 0; (u32)i < p->n; i++) fn_8014ccc4(p->objs[i], 6);
    if (p->hasx != 0) fn_8014ccc4(p->x, 6);
}
