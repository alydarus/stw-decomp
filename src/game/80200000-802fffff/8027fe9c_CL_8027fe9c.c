/* CL_8027fe9c @ 8027fe9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B */
#include "match/ctx.h"
u8 fn_8027ff34(int, int, f32);
void fn_8027ffa8(char *, int *, char *);
void fn_8027fe9c(char *p, int a, f32 f) {
    int i; int v; char *e;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_8027ff34(((int *)*(char **)(p + 0xc))[i], a, f)) {
            e = ((char **)*(char **)(p + 0xc))[i];
            v = *(int *)(e + 0x210);
            fn_8027ffa8(p, &v, e);
        }
    }
}
