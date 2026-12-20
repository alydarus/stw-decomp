/* FUN_802246a0 @ 802246a0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_802247f4(int);
void fn_802246a0(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_802247f4(((int *)*(char **)(p + 0xc))[i]);
    }
}
