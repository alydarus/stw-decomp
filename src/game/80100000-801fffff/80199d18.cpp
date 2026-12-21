/* 80199d18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func add__1VFRC1E; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80199e18 and 80199ed8 subtract the 16-byte allocation header before freeing the block. */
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
extern "C" char D_8032e8f8[];
extern "C" void *fn_80268b30(u32, char *, const char *, int, int);
extern "C" void fn_80268d78(void *);
extern "C" void *fn_802c3214(void *, void *, void *, u32, u32);
extern "C" void fn_8019a894(void);
inline void *Alloc(u32 s) { return fn_80268b30(s, D_8032e8f8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER_SIZE = 16 };

struct E { u32 key; int val; };
static inline E *newarr(u32 count) {
    void *block = Alloc(count * sizeof(E) + ARRAY_HEADER_SIZE);
    return (E *)fn_802c3214(block, (void *)fn_8019a894, 0, sizeof(E), count);
}
static inline void delarr(E *p) { if (p) fn_80268d78((char *)p - ARRAY_HEADER_SIZE); }
static inline E *mk(u32 c) { E *p = 0; if (c) p = newarr(c); return p; }
struct V { int n; E *d;
    void set(u32 c) { if (d) { delarr(d); d = 0; } if (c) d = newarr(c); }
    void add(const E &v); };
void V::add(const E &v) {
    int c = n;
    E *tmp;
    int i;
    for (i = 0; i < c; i++) {
        E *e = &d[i];
        if (v.key == e->key) {
            e->val += v.val;
            return;
        }
    }
    tmp = mk(c);
    for (i = 0; i < n; i++) tmp[i] = d[i];
    set(n + 1);
    for (i = 0; i < n; i++) d[i] = tmp[i];
    d[i] = v;
    if (tmp) delarr(tmp);
    n++;
}
