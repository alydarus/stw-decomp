/* CL_8023c3e4 @ 8023c3e4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (fam-h) - worker B */
#include "match/ctx.h"
u8 fn_8023bf78(int, int, f32);
void fn_8023c538(char *, int *, char *);
void fn_8023c3e4(char *p, int a, f32 f) {
    int i; int v; char *e;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_8023bf78(((int *)*(char **)(p + 0xc))[i], a, f)) {
            e = ((char **)*(char **)(p + 0xc))[i];
            v = *(int *)(e + 0x10);
            fn_8023c538(p, &v, e);
        }
    }
}
