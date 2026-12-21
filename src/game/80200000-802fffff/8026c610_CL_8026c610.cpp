/* CL_8026c610 @ 8026c610  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B */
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
struct L1_8032b530 : B {
    L1_8032b530() { }
    char padz[8];
    virtual ~L1_8032b530();
};
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_801711ac(void *, float, float);
typedef struct S8026c610 {
    char p0[0x38];
    f32  x38;
    f32  x3c;
} S8026c610;
extern "C" L1_8032b530 *fn_8026c610(char *self, S8026c610 **argp) {

    S8026c610 *s = *argp;
    void *p = operator new(28, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L1_8032b530 *o = new (p) L1_8032b530;
    fn_801711ac(o, s->x38, s->x3c);
    return o;
}
