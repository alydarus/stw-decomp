/* 80271c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80271c4c__FPcPP1S */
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
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B {
    char pad14[8];
    unsigned char m1c;
    L1() { m1c = 0; *(int *)((char *)this + 0x18) = 0; *(int *)((char *)this + 0x14) = 0; }
    virtual ~L1();
};
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
struct L2_8033aa88 : L1 { int m20, m24, m28, m2c, m30, m34; int m38; L2_8033aa88() { m38 = 0; } virtual ~L2_8033aa88(); };
struct L3_80340628 : L2_8033aa88 { char padz[0x58 - 0x3c]; L3_80340628() {} virtual ~L3_80340628(); };
struct V4 { float x, y, z, w; };
struct Desc { V4 p; float a, b; bool f; };
struct S { char p[0xc]; V4 pos; char q[0x38 - 0x1c]; float a, b; int f; };
extern "C" void fn_8028f6a0(void *, Desc *);
extern "C" L3_80340628 *fn_80271c4c(char *self, S **argp) {
    S *s = *argp;
    void *p = operator new(0x58, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_80340628 *o = new (p) L3_80340628;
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
    fn_8028f6a0(o, &d);
    return o;
}
