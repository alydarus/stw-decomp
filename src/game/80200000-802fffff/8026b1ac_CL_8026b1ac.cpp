/* CL_8026b1ac @ 8026b1ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026b1ac {
    char p0[0x38];
    int x38;
} S8026b1ac;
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
struct L1_8033f3dc : B {
    char pad14[4];
    int m18;
    int m1c;
    unsigned char m20;
    L1_8033f3dc() { m18 = 0; m1c = 0; *(int *)((char *)this + 0x14) = 2; m20 = 0; }
    char padz[3];
    virtual ~L1_8033f3dc();
};
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_80176b38(void *, int, int, int);
typedef struct S8026b1acb {
    char p0[0x3c];
    int  x3c;
    int  x40;
    int  x44;
} S8026b1acb;
extern "C" L1_8033f3dc *fn_8026b1ac(S8026b1ac *self, S8026b1acb **argp) {

    S8026b1acb *s = *argp;
    void *p = operator new(36, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L1_8033f3dc *o = new (p) L1_8033f3dc;
    fn_80176b38(o, s->x44, self->x38 + s->x3c, s->x40);
    return o;
}
