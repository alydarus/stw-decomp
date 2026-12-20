/* CL_802129ac @ 802129ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u8 fn_80212bbc(int, int, f32);
void fn_8021320c(char *, int, int);
void fn_802129ac(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_80212bbc(((int *)*(char **)(p + 0xc))[i], a, f))
            fn_8021320c(p, *(int *)(((char **)*(char **)(p + 0xc))[i] + 0xa8), 0);
    }
}
