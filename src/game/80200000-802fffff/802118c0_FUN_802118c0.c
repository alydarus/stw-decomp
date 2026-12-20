/* FUN_802118c0 @ 802118c0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80211b14(int);
void fn_802118c0(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80211b14(((int *)*(char **)(p + 0xc))[i]);
    }
}
