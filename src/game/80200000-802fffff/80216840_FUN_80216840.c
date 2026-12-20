/* FUN_80216840 @ 80216840 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
void fn_80216a70(int);
void fn_802c2f6c(int, int);
void fn_80268d78(int);
void fn_80217844(void);
void fn_80216840(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x14); i++) {
        fn_80216a70(((int *)*(char **)(p + 0x1c))[i]);
    }
    *(int *)(p + 0x14) = 0;
    if (*(u32 *)(p + 0x18) != 0) {
        fn_802c2f6c(*(u32 *)(p + 0x18), (int)fn_80217844);
        *(int *)(p + 0x18) = 0;
    }
    if (*(u32 *)(p + 0x1c) != 0) {
        fn_80268d78(*(u32 *)(p + 0x1c));
        *(int *)(p + 0x1c) = 0;
    }
}
