/* FUN_8028180c @ 8028180c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80281868(int);
void fn_8028180c(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_80281868(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 4) = 0;
}
