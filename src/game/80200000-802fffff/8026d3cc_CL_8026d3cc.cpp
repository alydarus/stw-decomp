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
typedef struct S8026d3cca {
    char p0[0x24];
    u32  x24;
    char p28[0x10];
    int  x38;
    int  x3c;
    char p40[0x4];
    int  x44;
    char p48[0x8];
    int  x50;
    char p54[0x4];
    int  x58;
    int  x5c;
    int  x60;
    int  x64;
} S8026d3cca;
typedef struct S8026d3ccb {
    char p0[0x3c];
    int  x3c;
    char p40[0x3e9c];
    T_8028cf80 *x3edc;
} S8026d3ccb;
void fn_8028d0e0(T_8028cf80 *, V *, int, int);
extern "C" T_8028cf80 *fn_8026d3cc(S8026d3ccb *self, S8026d3cca **argp) {
    S8026d3cca *s = *argp;
    T_8028cf80 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8028cf80;
    V v;
    v.a = s->x3c;
    v.b = s->x44 == 1;
    v.c = s->x5c;
    v.d = s->x60;
    v.e = s->x64 == 1;
    v.f = s->x38;
    fn_8028d0e0(o, &v, self->x3c + s->x50, self->x3c + s->x58);
    if (s->x24 == 0) self->x3edc = o;
    return o;
}
