/* EntLoad_DOOR @ 802714e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 198, calls this loader at 0x80068a04. Xbox 0x136277, case 198 (0x137ddf),
 * calls 0x1415b0 and records ET_DOOR (0x2a4c88). GC 8006901c also names this type.
 * Keep the fn_802714e8 linkage used by 80067ad0. */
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
struct T_8023cd0c { char pad0[0xac]; T_8023cd0c(); };
struct V { float a, b, c, d; int e, f, g, h, i, j, k, l, m; };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8023ce18(T_8023cd0c *, V *);
extern "C" T_8023cd0c *fn_802714e8(char *self, char **argp) {
    char *s = *argp;
    T_8023cd0c *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8023cd0c;
    V v;
    float x, y, z;
    y = *(float *)(s + 0x10); z = *(float *)(s + 0x14); x = *(float *)(s + 0xc);
    v.a = x; v.b = y; v.c = z;
    v.d = *(float *)(s + 0x18);
    v.e = *(int *)(self + 0x3c) + *(int *)(s + 0x40);
    v.f = *(int *)(s + 0x44);
    v.g = *(int *)(self + 0x3c) + *(int *)(s + 0x58);
    v.h = *(int *)(s + 0x5c);
    v.i = *(int *)(s + 0x48);
    v.j = *(int *)(s + 0x4c);
    v.k = *(int *)(s + 0x60);
    v.l = *(int *)(s + 0x64);
    v.m = *(int *)(s + 0x38);
    fn_8023ce18(o, &v);
    return o;
}
