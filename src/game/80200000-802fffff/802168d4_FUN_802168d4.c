/* FUN_802168d4 @ 802168d4 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80216a70(int);
void fn_802168d4(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x14); i++) {
        fn_80216a70(((int *)*(char **)(p + 0x1c))[i]);
    }
    *(int *)(p + 0x14) = 0;
}
