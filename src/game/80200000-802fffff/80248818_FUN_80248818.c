/* FUN_80248818 @ 80248818 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_8024886c(int);
void fn_80248818(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8024886c(((int *)*(char **)(p + 0xc))[i]);
    }

}
