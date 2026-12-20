/* FUN_802907fc @ 802907fc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) foreach arr[i] */
#include "match/ctx.h"
void fn_80290850(int);
void fn_802907fc(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_80290850(((int *)*(char **)(p + 0xc))[i]);
    }
}
