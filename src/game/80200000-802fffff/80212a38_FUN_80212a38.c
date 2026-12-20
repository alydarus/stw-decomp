/* FUN_80212a38 @ 80212a38 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80212a8c(int);
void fn_80212a38(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80212a8c(((int *)*(char **)(p + 0xc))[i]);
    }
}
