/* CharacterOrderArray_Alloc @ 80174414  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
extern char D_8032B8A0[]; extern char D_802FE2B0[];
void *Memory_Alloc(s32, char *, char *, s32, s32);
void CharacterOrderArray_Alloc(PtrArray *a, s32 n, const char *name) {
    a->data = Memory_Alloc(n * 4, D_8032B8A0, D_802FE2B0 + 0x1bf, 0x38, 4);
    a->count = n;
}
