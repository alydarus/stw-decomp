/* FUN_8021375c @ 8021375c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80213d10(int);
void fn_8021375c(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80213d10(((int *)*(char **)(p + 0xc))[i]);
    }
}
