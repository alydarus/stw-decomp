/* 8026a78c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_DESTRUCTABLE */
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
extern char D_8033E328[];
struct HittableObject : UpdateListEntity { int m20, m24, m28, m2c, m30, m34; int m38; HittableObject() { m38 = 0; } virtual ~HittableObject(); };
struct L3_8033acb8 : HittableObject { char padz[0xa0 - 0x3c]; int ma0; L3_8033acb8() { ma0 = 0; } virtual ~L3_8033acb8(); };
struct V4 { float x, y, z, w; };
struct V3 { float x, y, z; };
struct S { char p[0xc]; V3 pos; float pw; char q[0x38 - 0x1c]; int k; int idx; float a, b; int d; int f; int g, h, i; };
struct Tab { char p[0x170]; char *base; };
extern Tab D_80359ce0;
struct Desc { void *e; int k; V4 p; float a, b, c; int d; bool f; int g, h, i, j;
  Desc(void *e_, const int &k_, const V3 &p_, const float &a_, const float &b_, const float &c_, int d_, bool f_, int g_, int h_, int i_, int j_) {
    e = e_; k = k_; V4 t; t.x = p_.x; t.y = p_.y; t.z = p_.z; p.x = t.x; p.y = t.y; p.z = t.z; p.w = t.w; a = a_; b = b_; c = c_; d = d_; f = f_; g = g_; h = h_; i = i_; j = j_; } };
extern "C" void Ent_DESTRUCTABLE_Setup(void *, Desc *);
extern "C" L3_8033acb8 *EntLoad_DESTRUCTABLE(char *self, S **argp) {
    S *s = *argp;
    void *p = operator new(sizeof(L3_8033acb8), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_8033acb8 *o = new (p) L3_8033acb8;
    int dd = s->d; bool ff = s->f == 1; int gg = s->g; int hh = s->h; int ii = s->i;
    Desc d((D_80359ce0.base + s->idx * 0x68), s->k, s->pos, s->a, s->pos.y, s->b, dd, ff, gg, hh, ii, 0);
    Ent_DESTRUCTABLE_Setup(o, &d);
    return o;
}

/* the same class as in the shared header */
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ent_destructable.h"
SAME_SIZE(L3_8033acb8, Ent_DESTRUCTABLE);
