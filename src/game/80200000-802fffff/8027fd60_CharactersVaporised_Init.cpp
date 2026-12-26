/* CharactersVaporised_Init @ 8027fd60  EXACT GC/2.7 -O4,s -relax_pointers -str pool (pool-CL) - worker B */
//CPP
#include "match/ctx.h"
static const char *const pre_80306be8[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"GC_HW2_Release_Prefix.h"
};
struct CharacterVaporised { char pad[0x2a0]; CharacterVaporised(); ~CharacterVaporised(); };
struct Pool { int cap; int cnt; CharacterVaporised *arr; CharacterVaporised **ptrs; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
char D_8033f998[] = "se_vaporise.cpp";
extern "C" void CharacterVaporised_Init(CharacterVaporised *, int);
extern "C" void Memory_Free(void *);
extern "C" void CharactersVaporised_Init(Pool *t, int n) {
    unsigned c; int i;
    t->cap = n;
    t->cnt = 0;
    c = t->cap;
    if (t->arr) { delete[] t->arr; t->arr = 0; }
    if (c) t->arr = new (D_8033f998, "GC_HW2_Release_Prefix.h", 0x38, 4) CharacterVaporised[c];
    c = t->cap;
    if (t->ptrs) { Memory_Free(t->ptrs); t->ptrs = 0; }
    if (c) t->ptrs = (CharacterVaporised **)operator new(c << 2, D_8033f998, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < t->cap; i++) {
        CharacterVaporised_Init(&t->arr[i], i);
        t->ptrs[i] = &t->arr[i];
    }
}
