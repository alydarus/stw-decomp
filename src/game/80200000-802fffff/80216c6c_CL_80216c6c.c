/* CL_80216c6c @ 80216c6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u8 fn_80215300(int, int, f32);
void fn_80217414(char *, int);
void fn_80216c6c(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(int *)(p + 0x14); i++) {
        if (!fn_80215300(((int *)*(char **)(p + 0x1c))[i], a, f))
            fn_80217414(p, *((int **)*(char **)(p + 0x1c))[i]);
    }
}
