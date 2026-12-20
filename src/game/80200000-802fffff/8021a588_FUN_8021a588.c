/* FUN_8021a588 @ 8021a588 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_8021bbe8(int);
void fn_8021a588(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_8021bbe8(((int *)*(char **)(p + 0xc))[i]);
    }
}
