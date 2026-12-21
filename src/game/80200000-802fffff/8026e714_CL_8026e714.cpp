/* CL_8026e714 @ 8026e714  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026e714 {
    char p0[0x38];
    int x38;
} S8026e714;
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
struct L1 : B {
    char pad14[8];
    unsigned char m1c;
    L1() { m1c = 0; *(int *)((char *)this + 0x18) = 0; *(int *)((char *)this + 0x14) = 0; }
    virtual ~L1();
};
struct L2_8032b404 : L1 {
    int m20;
    int m24;
    L2_8032b404() { m20 = 0; m24 = 0; }
    char padz[12];
    virtual ~L2_8032b404();
};
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_80171204(void *, int, int);
typedef struct S8026e714b {
    char p0[0x3c];
    int  x3c;
    int  x40;
} S8026e714b;
extern "C" L2_8032b404 *fn_8026e714(S8026e714 *self, S8026e714b **argp) {

    S8026e714b *s = *argp;
    void *p = operator new(52, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L2_8032b404 *o = new (p) L2_8032b404;
    fn_80171204(o, self->x38 + s->x3c, s->x40);
    return o;
}
