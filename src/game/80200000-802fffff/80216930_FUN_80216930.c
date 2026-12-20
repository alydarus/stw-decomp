/* FUN_80216930 @ 80216930 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80216984(int);
void fn_80216930(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x14); i++) {
        fn_80216984(((int *)*(char **)(p + 0x1c))[i]);
    }
}
