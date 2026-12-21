/* 801a7d44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func push__1VFRC1E; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801a7e5c and 801a7f5c subtract the 16-byte allocation header before freeing the block. */
/* GC 802c3214 (__construct_new_array) stores element size and count, then advances the block by ARRAY_HEADER_SIZE (16). */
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
extern "C" char D_8032ea68[];
extern "C" void *fn_80268b30(u32, char *, const char *, int, int);
extern "C" void *fn_802c3214(void *, void *, void *, u32, u32);
extern "C" void fn_80268d78(void *);
extern "C" void fn_801a8000(void);
inline void *Alloc(u32 s) { return fn_80268b30(s, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER_SIZE = 16 };

struct E {
    short a, b, c; float x8, xc, x10, x14, x18, x1c, x20; int x24; float x28; int x2c, x30;
    E &operator=(const E &o) {
        a = o.a; b = o.b; c = o.c; x8 = o.x8; xc = o.xc; x10 = o.x10; x14 = o.x14; x18 = o.x18; x1c = o.x1c; x20 = o.x20;
        x24 = o.x24; x28 = o.x28; x2c = o.x2c; x30 = o.x30; return *this;
    }
};
static inline E *newarr(u32 count) {
    void *block = Alloc(count * sizeof(E) + ARRAY_HEADER_SIZE);
    return (E *)fn_802c3214(block, (void *)fn_801a8000, 0, sizeof(E), count);
}
static inline void delarr(E *p) { if (p) fn_80268d78((char *)p - ARRAY_HEADER_SIZE); }
struct V { int n; E *d; void push(const E &v); };
void V::push(const E &v) {
    E *tmp = 0;
    int i;
    if (d) {
        tmp = newarr(n);
        for (i = 0; i < n; i++) tmp[i] = d[i];
        delarr(d);
    }
    d = newarr(n + 1);
    i = 0;
    if (tmp) {
        for (; i < n; i++) d[i] = tmp[i];
        delarr(tmp);
    }
    d[i] = v;
    n++;
}
