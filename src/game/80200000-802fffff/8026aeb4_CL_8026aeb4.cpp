/* CL_8026aeb4 @ 8026aeb4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80176458 { char pad0[48]; T_80176458(); };
struct V { float a, b; int c; };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80176544(T_80176458 *, V *);
typedef struct S8026aeb4 {
    char p0[0x3c];
    f32  x3c;
    f32  x40;
    int  x44;
} S8026aeb4;
extern "C" T_80176458 *fn_8026aeb4(char *self, S8026aeb4 **argp) {
    S8026aeb4 *s = *argp;
    T_80176458 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80176458;
    V v;
    v.a = s->x3c;
    v.b = s->x40;
    v.c = s->x44;
    fn_80176544(o, &v);
    return o;
}
