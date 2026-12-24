/* CL_8024c6ec @ 8024c6ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
typedef struct S8024c6ec {
    char p0[0x4];
    u16  x4;
    u16  x6;
    char *x8;
    char *xc;
} S8024c6ec;
void fn_8024cfd0(void *);
void fn_8024c6ec(S8024c6ec *p) {
    u16 i; u16 j;
    for (i = 0; i < p->x6; i++) fn_8024cfd0(((void **)p->xc)[i]);
    for (j = 0; j < p->x4; j++) ((char **)p->xc)[j] = p->x8 + j * 0x27c;
    p->x6 = 0;
}
