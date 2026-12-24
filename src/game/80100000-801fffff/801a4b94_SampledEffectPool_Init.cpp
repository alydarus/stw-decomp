/* 801a4b94 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   +0x38 is the particle library of 0x801aa1e0, +0x3c the configuration whose first pointer supplies texture records (0x80192a3c), +0x40 the number of started states (0x801a54cc adds them).
   The 0xec-byte objects are the particle emitters that 0x801a5d50 and 0x801a6fe8 run. */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80300ec8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern "C" {
extern char D_8032ea68[];
void *fn_80268b30(u32, char *, const char *, int, int);
void fn_80268d78(void *);
}
inline void *operator new[](size_t size) { return fn_80268b30(size, D_8032ea68, "GC_HW2_Release_Prefix.h", 0x38, 4); }
inline void operator delete[](void *p) { fn_80268d78(p); }
/* this constructor leaves w unset; the DOL copies f31 as it came in into every knot: stfs at 0x801a4d7c */
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct NameList { char p0[0x1c]; };
/* one particle emitter */
struct Emitter_801a5b70 {
    char p0[0xec];
    Emitter_801a5b70();
    ~Emitter_801a5b70();
};
struct Item_80064450 {
    Vec4 place;
    Vec4 speed;
    Item_80064450();
    void Rest() {
        place = Vec4(0.0f, 0.0f, 0.0f);
        speed.Set(0.0f, 0.0f, 0.0f);
    }
};
struct Rope {
    char p0[4];
    int count;
    int used;
    char pc[4];
    Emitter_801a5b70 *emitter;
    Item_80064450 *knot;
    Emitter_801a5b70 **order;
    NameList names;
    int library;
    int resource_config;
    int mid_flow_count;
    void MakeStrands(u32 n) {
        if (emitter) {
            delete[] emitter;
            emitter = 0;
        }
        if (n) emitter = new Emitter_801a5b70[n];
    }
    void MakeOrder(u32 n) {
        if (order) {
            delete[] order;
            order = 0;
        }
        if (n) order = new Emitter_801a5b70 *[n];
    }
    void MakeKnots(u32 n) {
        if (knot) {
            delete[] knot;
            knot = 0;
        }
        if (n) knot = new Item_80064450[n];
    }
};
extern "C" {
void Init__15SampledPagePoolFi(NameList *, int);
void ParticleEmitter_Init(Emitter_801a5b70 *, int, NameList *);
void SampledEffectPool_Init(Rope *rope, u16 count, int library, int level);
}
/* makes room for this many emitters and puts every knot at rest */
void SampledEffectPool_Init(Rope *rope, u16 count, int library, int level) {
    int i;
    rope->resource_config = level + 0x14;
    rope->library = library;
    rope->used = 0;
    rope->count = count;
    Init__15SampledPagePoolFi(&rope->names, rope->count);
    rope->MakeStrands(rope->count);
    rope->MakeOrder(rope->count);
    for (i = 0; i < rope->count; i++) {
        ParticleEmitter_Init(&rope->emitter[i], i, &rope->names);
        rope->order[i] = &rope->emitter[i];
    }
    rope->MakeKnots(rope->count);
    for (i = 0; i < rope->count; i++) rope->knot[i].Rest();
    rope->mid_flow_count = 0;
}
