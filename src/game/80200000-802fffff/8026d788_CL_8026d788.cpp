/* CL_8026d788 @ 8026d788  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T { char pad0[0x60]; T(int, float *, int); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
typedef struct S8026d788 {
    char p0[0xc];
    f32  xc;
    f32  x10;
    f32  x14;
    char p18[0x10];
    int  x28;
    char p2c[0x18];
    int  x44;
} S8026d788;
extern "C" T *fn_8026d788(char *self, S8026d788 **argp) {
    S8026d788 *s = *argp;
    float loc[3];
    loc[0] = s->xc;
    loc[1] = s->x10;
    loc[2] = s->x14;
    return new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T(s->x44, loc, s->x28);
}
