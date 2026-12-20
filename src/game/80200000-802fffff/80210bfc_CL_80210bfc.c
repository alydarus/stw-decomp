/* CL_80210bfc @ 80210bfc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u8 fn_8020fb50(int, int, f32);
void fn_80210da0(char *, int *, char *);
void fn_80210bfc(char *p, int a, f32 f) {
    int i; int v; char *e;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_8020fb50(((int *)*(char **)(p + 0xc))[i], a, f)) {
            e = ((char **)*(char **)(p + 0xc))[i];
            v = *(int *)(e + 0x1b44);
            fn_80210da0(p, &v, e);
        }
    }
}
