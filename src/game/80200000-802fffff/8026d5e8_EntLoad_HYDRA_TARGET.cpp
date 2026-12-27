/* EntLoad_HYDRA_TARGET @ 8026d5e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026d5e8__FiPP1Q; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x68 (switch on word 1 of the record), and 8006901c names type 0x68
 * "ET_HYDRA_TARGET". */
//CPP
#include "match/ctx.h"

static const char *const pre_8030daf8[] = {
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
"<",
">",
"=",
"<=",
">=",
"!=",
"+",
"-",
"*",
"/",
"KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo",
"GC_HW2_Release_Prefix.h"
};
typedef unsigned long size_t;
struct V3 { float x, y, z; };
struct Q { char p[0xc]; V3 pos; char p18[0x44 - 0x18]; int place; int kind; };
extern char D_8033E328[];
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(size_t, void *p) { return p; }
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct Ent_POSITION_MARKER : EntityInterface { char p14[0x28 - 0x14]; int x28; Ent_POSITION_MARKER() { x28 = 0; } virtual ~Ent_POSITION_MARKER(); };
struct Ent_HYDRA_TARGET : Ent_POSITION_MARKER { char p2c[0x34 - 0x2c]; Ent_HYDRA_TARGET() {} virtual ~Ent_HYDRA_TARGET(); };
struct HydraHeads { char p[0x358]; HydraHeads(); void Reset(); void SetPlace(int, int, V3 *); };
extern HydraHeads *sda_m6ee8;
static inline HydraHeads *getM() {
    if (!sda_m6ee8) {
        sda_m6ee8 = new (D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4) HydraHeads;
        sda_m6ee8->Reset();
    }
    return sda_m6ee8;
}
extern "C" Ent_HYDRA_TARGET *EntLoad_HYDRA_TARGET(void *u, Q **pa) {
    void *p = operator new(sizeof(Ent_HYDRA_TARGET), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_HYDRA_TARGET *o = new (p) Ent_HYDRA_TARGET;
    Q *a = *pa;
    V3 v;
    getM();
    v.x = a->pos.x;
    v.y = a->pos.y;
    v.z = a->pos.z;
    sda_m6ee8->SetPlace(a->kind, a->place, &v);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_HYDRA_TARGET, Shared_Ent_POSITION_MARKER);
