/* FUN_8020f9ec @ 8020f9ec EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container dtor: foreach + frees */
#include "match/ctx.h"
void fn_8020fadc(int);
void fn_802c2f6c(int, int);
void fn_80268d78(int);
void fn_80210ff4(void);
void fn_8020f9ec(char *p) {
    int i;
    for (i = 0; i < *(int *)(p + 4); i++) {
        fn_8020fadc(((int *)*(char **)(p + 0xc))[i]);
    }
    *(int *)(p + 4) = 0;
    if (*(u32 *)(p + 8) != 0) {
        fn_802c2f6c(*(u32 *)(p + 8), (int)fn_80210ff4);
        *(int *)(p + 8) = 0;
    }
    if (*(u32 *)(p + 0xc) != 0) {
        fn_80268d78(*(u32 *)(p + 0xc));
        *(int *)(p + 0xc) = 0;
    }
}
