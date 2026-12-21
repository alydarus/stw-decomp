/* CL_8026d3cc @ 8026d3cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_8028cf80 { char pad0[0x48]; T_8028cf80(); };
struct V { int a; bool b; int c, d; bool e; int f; V() { c = 0; d = 0; e = 1; } };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8028d0e0(T_8028cf80 *, V *, int, int);
extern "C" T_8028cf80 *fn_8026d3cc(char *self, char **argp) {
    char *s = *argp;
    T_8028cf80 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8028cf80;
    V v;
    v.a = *(int *)(s + 0x3c);
    v.b = *(int *)(s + 0x44) == 1;
    v.c = *(int *)(s + 0x5c);
    v.d = *(int *)(s + 0x60);
    v.e = *(int *)(s + 0x64) == 1;
    v.f = *(int *)(s + 0x38);
    fn_8028d0e0(o, &v, *(int *)(self + 0x3c) + *(int *)(s + 0x50), *(int *)(self + 0x3c) + *(int *)(s + 0x58));
    if (*(u32 *)(s + 0x24) == 0) *(T_8028cf80 **)(self + 0x3edc) = o;
    return o;
}
