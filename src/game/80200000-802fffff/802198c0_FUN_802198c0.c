/* FUN_802198c0 @ 802198c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80219914(int);
void fn_802198c0(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80219914(((int *)*(char **)(p + 0xc))[i]);
    }
}
