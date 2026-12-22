/* CL_8026a6b0 @ 8026a6b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B */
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
struct A { virtual ~A(); A() {} };
struct B : A { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; B() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~B(); };
struct L1_8032d288 : B {
    int m14;
    int m18;
    int m1c;
    int m20;
    int m24;
    L1_8032d288() { m14 = 1; m18 = 1; m1c = 0; m20 = 3; m24 = 0; }
    virtual ~L1_8032d288();
};
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_80175cf8(void *, int, int, int);
typedef struct S8026a6b0 {
    char p0[0x38];
    int  x38;
    int  x3c;
    int  x40;
} S8026a6b0;
extern "C" L1_8032d288 *fn_8026a6b0(char *self, S8026a6b0 **argp) {

    S8026a6b0 *s = *argp;
    void *p = operator new(40, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L1_8032d288 *o = new (p) L1_8032d288;
    fn_80175cf8(o, s->x38, s->x40, s->x3c);
    return o;
}
