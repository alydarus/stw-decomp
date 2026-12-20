/* CL_8027ebb8 @ 8027ebb8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B */
#include "match/ctx.h"
u8 fn_8027ec50(int, int, f32);
void fn_8027f11c(char *, int *, char *);
void fn_8027ebb8(char *p, int a, f32 f) {
    int i; int v; char *e;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_8027ec50(((int *)*(char **)(p + 0xc))[i], a, f)) {
            e = ((char **)*(char **)(p + 0xc))[i];
            v = *(int *)(e + 0x1108);
            fn_8027f11c(p, &v, e);
        }
    }
}
