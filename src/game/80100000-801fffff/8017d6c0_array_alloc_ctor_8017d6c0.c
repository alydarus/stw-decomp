/* array_alloc_ctor_8017d6c0 @ 8017d6c0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
extern char D_8032D600[]; extern char D_802FE888[];
void *fn_80268b30(s32, char *, char *, s32, s32);
void fn_8017d6c0(PtrArray *a, s32 n, const char *name) {
    a->data = fn_80268b30(n * 4, D_8032D600, D_802FE888 + 0x203, 0x38, 4);
    a->count = n;
}
