/* 8026a050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a050__FiP1A */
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
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct S { char p[0xc]; V3 pos; char q[0x1c - 0x18]; int x1c; char r[0x28 - 0x20]; int x28; char t[0x38 - 0x2c]; int x38; };
struct A { S *s; char p[0x44]; int x48; };
struct Desc { int x8; V4 p; float a, b, c; int pad; int x2c; bool x30; int x34; int x38; u8 x3c; u8 x3d; };
struct X_80177efc { X_80177efc(); void init(Desc *); char p[0x13c]; };
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char D_8033E328[];
extern u8 sda_m6ffc;
extern float sda2_m2f28;
extern "C" u8 fn_80177ee4(int);
extern "C" X_80177efc *fn_8026a050(int u, A *a) {
    a->x48++;
    S *s = a->s;
    Desc d;
    d.a = 0.0f;
    d.b = 0.0f;
    d.c = 0.0f;
    d.x8 = s->x38;
    if (fn_80177ee4(s->x38)) sda_m6ffc++;
    V4 t;
    t.x = s->pos.x; t.y = s->pos.y; t.z = s->pos.z;
    d.p.x = t.x; d.p.y = t.y; d.p.z = t.z; d.p.w = t.w;
    d.x2c = 0;
    d.x34 = s->x28;
    d.x30 = s->x1c;
    d.x38 = 0;
    d.x3c = 1;
    d.x3d = 0;
    X_80177efc *x = new (D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4) X_80177efc;
    x->init(&d);
    return x;
}
