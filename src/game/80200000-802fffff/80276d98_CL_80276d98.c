/* CL_80276d98 @ 80276d98  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void fn_80277158(int, char *);
void fn_80276d98(char *t) {
    int j; int n; int i;
    n = *(int *)(t + 8);
    for (i = 0; i < n; i++) {
        fn_80277158(((int *)*(char **)(t + 0x10))[i], t + 0x14);
        *(int *)(t + 8) = *(int *)(t + 8) - 1;
    }
    for (j = 0; j < *(int *)(t + 4); j++) ((char **)*(char **)(t + 0x10))[j] = *(char **)(t + 0xc) + j * 0xa0;
    *(int *)(t + 8) = 0;
}
