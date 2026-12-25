/* 801a7980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Push__11MidFlowListFRC1E */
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
extern "C" void __destroy_new_array(void *, void *);
extern "C" void ParticleEmitterStateList_ctor(void);
extern "C" void ParticleEmitterStateList_dtor(void);
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct E { int a, b; };
static inline E *newarr(u32 c) { return (E *)__construct_new_array(Alloc(c * sizeof(E) + ARRAY_HEADER), (void *)ParticleEmitterStateList_ctor, (void *)ParticleEmitterStateList_dtor, sizeof(E), c); }
struct MidFlowList { int n; E *d; int Push(const E &v); };
/* returns the index of the new entry: 801a7b00 loads n into r3, the callers 801a54cc and 801a6758 return it, Ent_SAMPLED_EFFECT keeps it as mid_flow */
int MidFlowList::Push(const E &v) {
    E *tmp = 0;
    int i;
    if (d) {
        tmp = newarr(n);
        for (i = 0; i < n; i++) tmp[i] = d[i];
        __destroy_new_array(d, (void *)ParticleEmitterStateList_dtor);
    }
    d = newarr(n + 1);
    i = 0;
    if (tmp) {
        for (; i < n; i++) d[i] = tmp[i];
        __destroy_new_array(tmp, (void *)ParticleEmitterStateList_dtor);
    }
    d[i] = v;
    return n++;
}
