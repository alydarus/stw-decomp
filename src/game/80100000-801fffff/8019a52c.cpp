/* 8019a52c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func reserve__2L2Fi */
//CPP
#include "match/ctx.h"
#include "match/new_array.h"

typedef unsigned int u32;
static const char *const pre_[] = {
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
extern "C" char D_8032e8f8[];
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void __destroy_new_array(void *, void *);
extern "C" void PageUse_ctor(void);
extern "C" void PageUse_dtor(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_8032e8f8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct E { u32 key; int val; };
struct AE {
    E *p;
    void set(u32 c) {
        if (p) { __destroy_new_array(p, (void *)PageUse_dtor); p = 0; }
        if (c) p = (E *)__construct_new_array(Alloc(c * sizeof(E) + ARRAY_HEADER), (void *)PageUse_ctor, (void *)PageUse_dtor, sizeof(E), c);
    }
};
struct AB {
    char *p;
    void set(u32 c) {
        if (p) { Memory_Free(p); p = 0; }
        if (c) p = (char *)Alloc(c);
    }
};
struct SpriteList { AB x0; AE x4; int x8; int xc; void reserve(int n); };
void SpriteList::reserve(int n) {
    xc = 0;
    x4.set(n);
    x0.set(n);
}
