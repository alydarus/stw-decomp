/* 801a7980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func push__1VFRC1E; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
extern "C" void fn_802c2f6c(void *, void *);
extern "C" void fn_801a81f8(void);
extern "C" void fn_801a7cb8(void);
inline void *Alloc(u32 s) { return fn_80268b30(s, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
enum { ARRAY_HEADER_SIZE = 16 };

struct E { int a, b; };
static inline E *newarr(u32 count) {
    void *block = Alloc(count * sizeof(E) + ARRAY_HEADER_SIZE);
    return (E *)fn_802c3214(block, (void *)fn_801a81f8, (void *)fn_801a7cb8, sizeof(E), count);
}
struct V { int n; E *d; void push(const E &v); };
void V::push(const E &v) {
    E *tmp = 0;
    int i;
    if (d) {
        tmp = newarr(n);
        for (i = 0; i < n; i++) tmp[i] = d[i];
        fn_802c2f6c(d, (void *)fn_801a7cb8);
    }
    d = newarr(n + 1);
    i = 0;
    if (tmp) {
        for (; i < n; i++) d[i] = tmp[i];
        fn_802c2f6c(tmp, (void *)fn_801a7cb8);
    }
    d[i] = v;
    n++;
}
