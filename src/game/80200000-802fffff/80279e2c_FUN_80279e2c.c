/* FUN_80279e2c @ 80279e2c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor */
#include "match/ctx.h"
void fn_8027a0fc(int);
void fn_802c2f6c(int, int);
void fn_80268d78(int);
void fn_8027a35c(void);
void fn_80279e2c(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 0x4); i++) {
        fn_8027a0fc(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 0x4) = 0;
    if (*(u32 *)(p + 0x8) != 0) {
        fn_802c2f6c(*(u32 *)(p + 0x8), (int)fn_8027a35c);
        *(int *)(p + 0x8) = 0;
    }
    if (*(u32 *)(p + 0xc) != 0) {
        fn_80268d78(*(u32 *)(p + 0xc));
        *(int *)(p + 0xc) = 0;
    }
}
