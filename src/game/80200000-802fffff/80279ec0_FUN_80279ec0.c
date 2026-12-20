/* FUN_80279ec0 @ 80279ec0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_8027a0fc(int);
void fn_80279ec0(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8027a0fc(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 4) = 0;
}
