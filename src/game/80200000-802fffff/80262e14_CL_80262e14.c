/* CL_80262e14 @ 80262e14  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
u8 fn_80262f28(int, int, f32);
void fn_80263920(char *, int, int);
void fn_80262e14(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        if (!fn_80262f28(((int *)*(char **)(p + 0xc))[i], a, f))
            fn_80263920(p, *(int *)(((char **)*(char **)(p + 0xc))[i] + 0x210), 1);
    }
}
