/* FUN_8021c3d0 @ 8021c3d0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
void fn_8021c774(int);
void fn_802c2f6c(int, int);
void fn_80268d78(int);
void fn_8021ce48(void);
void fn_8021c3d0(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8021c774(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 4) = 0;
    if (*(u32 *)(p + 8) != 0) {
        fn_802c2f6c(*(u32 *)(p + 8), (int)fn_8021ce48);
        *(int *)(p + 8) = 0;
    }
    if (*(u32 *)(p + 0xc) != 0) {
        fn_80268d78(*(u32 *)(p + 0xc));
        *(int *)(p + 0xc) = 0;
    }
}
