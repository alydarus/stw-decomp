/* 80271c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_PLAYER_BLOCK */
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
typedef unsigned char u8;
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface {
    int m14, m18;
    unsigned char m1c;
    UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; }
    virtual ~UpdateListEntity();
};
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033e328[];
struct HittableObject : UpdateListEntity { int m20, m24, m28, m2c, m30, m34; int m38; HittableObject() { m38 = 0; } virtual ~HittableObject(); };
struct Ent_PLAYER_BLOCK : HittableObject { float pos[4], use_radius; int x50; unsigned char blocks_all; Ent_PLAYER_BLOCK() {} virtual ~Ent_PLAYER_BLOCK(); };
struct V4 { float x, y, z, w; };
struct Desc { V4 p; float a, b; bool f; };
struct S { char p[0xc]; V4 pos; char q[0x38 - 0x1c]; float a, b; int f; };
extern "C" void Ent_PLAYER_BLOCK_init(void *, Desc *);
extern "C" Ent_PLAYER_BLOCK *EntLoad_PLAYER_BLOCK(char *self, S **argp) {
    S *s = *argp;
    void *p = operator new(sizeof(Ent_PLAYER_BLOCK), D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_PLAYER_BLOCK *o = new (p) Ent_PLAYER_BLOCK;
    Desc d;
    V4 t;
    t.x = s->pos.x;
    t.y = s->pos.y;
    t.z = s->pos.z;
    d.p.x = t.x;
    d.p.y = t.y;
    d.p.z = t.z;
    d.p.w = t.w;
    d.a = s->a;
    d.b = s->b;
    d.f = s->f == 1;
    Ent_PLAYER_BLOCK_init(o, &d);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_PLAYER_BLOCK, Shared_Ent_PLAYER_BLOCK);
