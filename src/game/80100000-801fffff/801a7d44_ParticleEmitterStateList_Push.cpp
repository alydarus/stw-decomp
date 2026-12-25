/* 801a7d44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Push__24ParticleEmitterStateListFRC1E */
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
extern "C" char D_8032ea68[];
extern "C" void *Memory_Alloc(u32, char *, const char *, int, int);
extern "C" void *__construct_new_array(void *, void *, void *, u32, u32);
extern "C" void Memory_Free(void *);
extern "C" void ParticleEmitterState_ctor(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct E {
    short a, b, c; float x8, xc, x10, x14, x18, x1c, x20; int x24; float x28; int x2c, x30;
    E &operator=(const E &o) {
        a = o.a; b = o.b; c = o.c; x8 = o.x8; xc = o.xc; x10 = o.x10; x14 = o.x14; x18 = o.x18; x1c = o.x1c; x20 = o.x20;
        x24 = o.x24; x28 = o.x28; x2c = o.x2c; x30 = o.x30; return *this;
    }
};
static inline E *newarr(u32 c) { return (E *)__construct_new_array(Alloc(c * sizeof(E) + ARRAY_HEADER), (void *)ParticleEmitterState_ctor, 0, sizeof(E), c); }
static inline void delarr(E *p) { if (p) Memory_Free((char *)p - 0x10); }
struct ParticleEmitterStateList { int n; E *d; void Push(const E &v); };
void ParticleEmitterStateList::Push(const E &v) {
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
