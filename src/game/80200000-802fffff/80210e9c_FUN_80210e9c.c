/* FUN_80210e9c @ 80210e9c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80210ef0(int);
void fn_80210e9c(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80210ef0(((int *)*(char **)(p + 0xc))[i]);
    }
}
