/* EntLoad_COUNTER_AREA @ 80271384  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 197, calls this loader at 0x800689f0. Xbox 0x136277, case 197 (0x137db4),
 * calls 0x1414e0 and records ET_COUNTER_AREA (0x2a5458).
 * Keep the fn_80271384 linkage used by 80067ad0. */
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
struct L1 : B { int m14, m18; u8 m1c; L1() { m1c = 0; m18 = 0; m14 = 0; } virtual ~L1(); };
struct L2 : L1 { int m20, m24, m28, m2c, m30, m34, m38, m3c, m40; L2() { m20 = 0; m24 = 0; m3c = 0; m40 = 0; m34 = 0; m38 = 0; m28 = -1; m2c = -1; m30 = -1; } virtual ~L2(); };
struct L3_8033d3f8 : L2 { L3_8033d3f8() { m28 = 2; m2c = 2; m30 = 1; } virtual ~L3_8033d3f8(); char padz[0x18]; };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_801cfc58(void *, int, int);
void fn_8023d884(void *, int *);
extern "C" L3_8033d3f8 *fn_80271384(char *self, char **argp) {
    char *s = *argp;
    void *p = operator new(96, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_8033d3f8 *o = new (p) L3_8033d3f8;
    int loc[6];
    loc[0] = *(int *)(s + 0x44);
    loc[1] = *(int *)(s + 0x48);
    loc[2] = *(int *)(s + 0x50);
    loc[3] = *(int *)(s + 0x4c);
    loc[4] = *(int *)(s + 0x54);
    loc[5] = *(int *)(s + 0x58);
    fn_8023d884(o, loc);
    fn_801cfc58(o, *(int *)(s + 0x38), *(int *)(self + 0x38) + *(int *)(s + 0x40));
    return o;
}
