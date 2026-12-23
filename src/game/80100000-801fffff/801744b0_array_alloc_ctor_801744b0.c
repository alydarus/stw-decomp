/* array_alloc_ctor_801744b0 @ 801744b0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
extern char D_8032B8A0[]; extern char D_802FE2B0[];
void *fn_80268b30(s32, char *, char *, s32, s32);
void fn_801744b0(PtrArray *a, s32 n, const char *name) {
    a->data = fn_80268b30(n * 4, D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    a->count = n;
}
