/* CharacterOrderArray_Alloc @ 80174414  EXACT GC/2.7 -O4,s (alloc-fam) - worker B */
#include "match/ctx.h"
#include "match/ptr_array.h"
char D_8032b8a0[] = "entity_classes_characters.cpp"; extern char D_802FE2B0[];
void *Memory_Alloc(s32, char *, char *, s32, s32);
void CharacterOrderArray_Alloc(PtrArray *a, s32 n, const char *name) {
    a->data = Memory_Alloc(n * 4, D_8032b8a0, D_802FE2B0 + 0x1bf, 0x38, 4);
    a->count = n;
}
