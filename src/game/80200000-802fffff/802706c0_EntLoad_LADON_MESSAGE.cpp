/* EntLoad_LADON_MESSAGE @ 802706c0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 178, calls this loader at 0x8006889c. Xbox 0x136277, case 178 (0x137ad9),
 * calls 0x140b80 and records ET_LADON_MESSAGE (0x2a5524).
 * Keep the fn_802706c0 linkage used by 80067ad0. */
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
struct L1_80331b3c : B { int a, b; L1_80331b3c(int x, int y) { a = x; b = y; } virtual ~L1_80331b3c(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
extern "C" L1_80331b3c *fn_802706c0(char *self, char **argp) {
    char *s = *argp;
    int v;
    switch (*(unsigned *)(s + 0x38)) {
    case 0: case 1: case 2: case 3: case 5: case 6: case 7: case 10: case 14:
        v = *(int *)(s + 0x28);
        break;
    default:
        v = *(int *)(s + 0x3c);
        break;
    }
    return new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) L1_80331b3c(*(int *)(s + 0x38), v);
}
