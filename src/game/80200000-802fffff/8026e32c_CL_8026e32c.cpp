/* CL_8026e32c @ 8026e32c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct C_8033c224 : B { int g, h; C_8033c224() { g = 0; h = 0; } virtual ~C_8033c224(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
typedef struct S8026e32c {
    char p0[0x38];
    int  x38;
    int  x3c;
} S8026e32c;
extern "C" C_8033c224 *fn_8026e32c(char *self, S8026e32c **argp) {
    int a, b; S8026e32c *s;
    C_8033c224 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) C_8033c224;
    s = *argp;

    a = s->x3c;
    b = s->x38;
    o->g = b;
    o->h = a;
    return o;
}
