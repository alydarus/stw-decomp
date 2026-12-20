/* FUN_8023a044 @ 8023a044 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) for(i<p->n;i++) fn(arr[i]) strength-reduced */
#include "match/ctx.h"
void fn_8023b694(int);
void fn_8023a044(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8023b694(((int *)*(char **)(p + 0xc))[i]);
    }
}
