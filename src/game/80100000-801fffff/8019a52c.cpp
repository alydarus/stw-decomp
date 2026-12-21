/* 8019a52c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func reserve__2L2Fi; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8019a6b0 adds (uses, key) entries. 8019a710/8019a768 append/remove their byte indices on first/last use. GC 802c3214 skips ARRAY_HEADER_SIZE bytes. */
//CPP
#include "match/ctx.h"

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
extern "C" void *fn_80268b30(u32, char *, const char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" void *fn_802c3214(void *, void *, void *, u32, u32);
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_8019a8ac(void);
extern "C" void fn_8019a8bc(void);
inline void *Alloc(u32 s) { return fn_80268b30(s, D_8032e8f8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER_SIZE = 16 };
struct Key;
struct E { int uses; Key *key; };
struct AE {
    E *p;
    void set(u32 c) {
        if (p) { fn_802c2f6c(p, (void *)fn_8019a8bc); p = 0; }
        if (c) p = (E *)fn_802c3214(Alloc(c * sizeof(E) + ARRAY_HEADER_SIZE), (void *)fn_8019a8ac, (void *)fn_8019a8bc, sizeof(E), c);
    }
};
struct AB {
    char *p;
    void set(u32 c) {
        if (p) { fn_80268d78(p); p = 0; }
        if (c) p = (char *)Alloc(c);
    }
};
struct L2 {
    AB indices;
    AE entries;
    int activeCount;
    int count;
    void reserve(int n);
};
void L2::reserve(int n) {
    count = 0;
    entries.set(n);
    indices.set(n);
}
