/* CL_8026bcc8 @ 8026bcc8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026bcc8 {
    char p0[0x38];
    int x38;
    int x3c;
} S8026bcc8;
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
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct L2 : L1 { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; L2() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~L2(); };
struct L3_803300b0 : L2 { int m44, m48, m4c, m50, m54, m58, m5c, m60; L3_803300b0() { m44 = 0; m4c = 0; m48 = 0; m50 = 0; m54 = 1; m58 = 0; m5c = 0; m60 = 0; } virtual ~L3_803300b0(); char padz[8]; };
struct V { int a, b, c, d, e, f, g, h; V() { a = 0; c = 0; b = 0; d = 0; e = 1; f = 0; g = 0; h = 0; } };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_801cfc58(void *, int, int);
void fn_801cfc68(void *, V *, int);
extern "C" L3_803300b0 *fn_8026bcc8(S8026bcc8 *self, char **argp) {
    char *s = *argp;
    void *p = operator new(108, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_803300b0 *o = new (p) L3_803300b0;
    V v;
    v.a = *(int *)((char *)argp + 8);
    v.b = *(int *)(s + 0x44);
    v.c = *(int *)(s + 0x48);
    v.d = *(int *)(s + 0x4c);
    v.e = *(int *)(s + 0x50);
    v.f = *(int *)(s + 0x54);
    v.g = self->x3c + *(int *)(s + 0x5c);
    v.h = *(int *)(s + 0x60);
    fn_801cfc68(o, &v, self->x3c);
    fn_801cfc58(o, *(int *)(s + 0x38), self->x38 + *(int *)(s + 0x40));
    return o;
}
