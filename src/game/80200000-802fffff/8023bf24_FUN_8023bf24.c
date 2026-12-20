/* FUN_8023bf24 @ 8023bf24 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_8023c27c(int);
void fn_8023bf24(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8023c27c(((int *)*(char **)(p + 0xc))[i]);
    }

}
