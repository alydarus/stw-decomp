/* FUN_80292a78 @ 80292a78 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80292acc(int);
void fn_80292a78(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80292acc(((int *)*(char **)(p + 0xc))[i]);
    }
}
