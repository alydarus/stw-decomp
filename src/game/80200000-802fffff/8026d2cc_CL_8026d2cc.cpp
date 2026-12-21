/* CL_8026d2cc @ 8026d2cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026d2cc {
    char p0[0x3c];
    int x3c;
} S8026d2cc;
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
struct T_8022e4e8 { char pad0[0x190]; T_8022e4e8(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8022e6a8(T_8022e4e8 *, float *, int, int, int, int, char *, char *, int, int, int);
void fn_8022e97c(T_8022e4e8 *, float, float, float);
void fn_8022eb18(T_8022e4e8 *, float, float, int);
typedef struct S8026d2ccb {
    char p0[0xc];
    f32  xc;
    f32  x10;
    f32  x14;
    char p18[0xc];
    int  x24;
    char p28[0x10];
    u32  x38;
    int  x3c;
    int  x40;
    f32  x44;
    char p48[0x4];
    f32  x4c;
    int  x50;
    f32  x54;
    f32  x58;
    int  x5c;
    int  x60;
    char x64[0x28];
    char x8c[0x28];
    int  xb4;
    int  xb8;
} S8026d2ccb;
extern "C" T_8022e4e8 *fn_8026d2cc(S8026d2cc *self, S8026d2ccb **argp) {
    T_8022e4e8 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8022e4e8;
    S8026d2ccb *s = *argp;
    float loc[3];
    loc[0] = s->xc;
    loc[1] = s->x10;
    loc[2] = s->x14;
    fn_8022e6a8(o, loc, s->x3c, s->x40, s->xb8, s->x5c, s->x8c, s->x64, s->xb4, s->x60, self->x3c + s->x24);
    if (s->x38 != 0) fn_8022e97c(o, s->x44, s->x54, s->x58);
    else fn_8022eb18(o, s->x44, s->x4c, s->x50);
    return o;
}
