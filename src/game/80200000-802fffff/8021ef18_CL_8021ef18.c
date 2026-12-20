/* CL_8021ef18 @ 8021ef18  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_8021ef84(int, int, f32);
void fn_8021ef18(char *p, int a, f32 f) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++)
        fn_8021ef84(((int *)*(char **)(p + 0xc))[i], a, f);
}
