/* WorldSparks_Init @ 8021d030  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
/* E_8021d9f4: 0x40-byte entry with constructor and destructor; v24..v2c start as -1 (address names) */
struct WorldSpark { char pad0[0x20]; int id; int v24; int v28; int v2c; char pad30[0x10]; WorldSpark(); ~WorldSpark(); };
struct Pool { int cap; int cnt; WorldSpark *arr; WorldSpark **ptrs; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
char D_803399b0[] = "se_sparks.cpp";
extern "C" void Memory_Free(void *);
extern "C" void WorldSparks_Init(Pool *t, int n) {
    unsigned c; int i; WorldSpark *e;
    t->cap = n;
    t->cnt = 0;
    c = t->cap;
    if (t->arr) { delete[] t->arr; t->arr = 0; }
    if (c) t->arr = new (D_803399b0, "GC_HW2_Release_Prefix.h", 0x38, 4) WorldSpark[c];
    c = t->cap;
    if (t->ptrs) { Memory_Free(t->ptrs); t->ptrs = 0; }
    if (c) t->ptrs = (WorldSpark **)operator new(c << 2, D_803399b0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < t->cap; i++) {
        e = &t->arr[i];
        e->id = i;
        e->v2c = -1;
        e->v28 = -1;
        e->v24 = -1;
        t->ptrs[i] = &t->arr[i];
    }
}
