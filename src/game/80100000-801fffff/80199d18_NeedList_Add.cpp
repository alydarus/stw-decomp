/* 80199d18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Add__8NeedListFRC1E */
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
extern "C" { char D_8032e8f8[] = "sprite_effects_private_datatypes.cpp"; }
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void SpriteNeed_ctor(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_8032e8f8, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct E { u32 key; int val; };
static inline E *newarr(u32 c) { return (E *)__construct_new_array(Alloc(c * sizeof(E) + ARRAY_HEADER), (void *)SpriteNeed_ctor, 0, sizeof(E), c); }
static inline void delarr(E *p) { if (p) Memory_Free((char *)p - 0x10); }
static inline E *mk(u32 c) { E *p = 0; if (c) p = newarr(c); return p; }
struct NeedList { int n; E *d;
    void set(u32 c) { if (d) { delarr(d); d = 0; } if (c) d = newarr(c); }
    void Add(const E &v); };
void NeedList::Add(const E &v) {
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
