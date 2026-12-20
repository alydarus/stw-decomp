/* array_alloc_ctor_8017454c @ 8017454c  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
extern char D_8032B8A0[]; extern char D_802FE2B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);
void fn_8017454c(char *arg0, s32 arg1) {
    *(void **)arg0 = fn_80268b30(arg1 * 4, D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    *(s32 *)(arg0 + 4) = arg1;
}
