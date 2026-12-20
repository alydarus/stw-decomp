/* FUN_8021c464 @ 8021c464 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_8021c774(int);
void fn_8021c464(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_8021c774(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 0x4) = 0;
}
