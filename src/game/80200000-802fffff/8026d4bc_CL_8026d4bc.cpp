/* CL_8026d4bc @ 8026d4bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80228448 { char pad0[56]; T_80228448(); };
struct V { int a, b, c; };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80228514(T_80228448 *, V *);
extern "C" T_80228448 *fn_8026d4bc(char *self, char **argp) {
    char *s = *argp;
    T_80228448 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80228448;
    V v;
    v.a = *(int *)(s + 0x38);
    v.b = *(int *)(s + 0x3c);
    v.c = *(int *)(s + 0x44);
    fn_80228514(o, &v);
    return o;
}
