/* CL_8026bb88 @ 8026bb88  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026bb88 {
    char p0[0x3c];
    int x3c;
} S8026bb88;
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
struct L2_8032e180 : L1 { int m20; unsigned char g24_0:1, g24_1:1, g24_2:1, g24_3:1, g24_4:1, g24_5:1, g24_6:1, g24_7:1; int m28; L2_8032e180() { m20 = 0; g24_0 = 0; g24_1 = 0; m28 = 0; } virtual ~L2_8032e180(); char padz[0x24]; };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_8017dc94(void *, float *, int, int);
void fn_80183708(int, int);
extern "C" L2_8032e180 *fn_8026bb88(S8026bb88 *self, char **argp) {
    char *s = *argp;
    void *p = operator new(80, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L2_8032e180 *o = new (p) L2_8032e180;
    float loc[3];
    int sum = self->x3c + *(int *)(s + 0x3c);
    loc[0] = *(float *)(s + 0xc);
    loc[1] = *(float *)(s + 0x10);
    loc[2] = *(float *)(s + 0x14);
    fn_8017dc94(o, loc, sum, 0);
    fn_80183708(self->x3c + *(int *)(s + 0x3c), *(int *)((char *)argp + 8));
    return o;
}
