/* EntLoad_PURSUE_AREA @ 8027007c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 167, calls this loader at 0x800687d4. Xbox 0x136277, case 167 (0x13792b),
 * calls 0x140950 and records ET_PURSUE_AREA (0x2a4fd0). GC 8006901c also names this type.
 * Keep the fn_8027007c linkage used by 80067ad0. */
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
struct L3_80330320 : L2 { int m44, m48; L3_80330320(int b, int a) { m48 = 0; m44 = a; m28 = 2; m2c = 2; m30 = 1; m38 = b; } virtual ~L3_80330320(); };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_801cfc58(void *, int, int);
extern "C" L3_80330320 *fn_8027007c(char *self, char **argp) {
    char *s = *argp;
    void *p = operator new(76, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    L3_80330320 *o = new (p) L3_80330320(*(int *)(s + 0x48), *(int *)(s + 0x44));
    fn_801cfc58(o, *(int *)(s + 0x38), *(int *)(self + 0x38) + *(int *)(s + 0x40));
    return o;
}
