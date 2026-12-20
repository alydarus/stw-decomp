/* FUN_80219760 @ 80219760 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach with extra args */
#include "match/ctx.h"
void fn_80218444(int, int, f32);
void fn_80219760(char *p, int r4, f32 f1) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_80218444(((int *)*(char **)(p + 0xc))[i], r4, f1);
    }
}
