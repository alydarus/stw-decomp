/* array_alloc_ctor_8017d6c0 @ 8017d6c0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
extern char D_8032D600[]; extern char D_802FE888[];
void *fn_80268b30(s32, char *, char *, s32, s32);
void fn_8017d6c0(char *arg0, s32 arg1) {
    *(void **)arg0 = fn_80268b30(arg1 * 4, D_8032D600, D_802FE888 + 0x203, 0x38, 4);
    *(s32 *)(arg0 + 4) = arg1;
}
