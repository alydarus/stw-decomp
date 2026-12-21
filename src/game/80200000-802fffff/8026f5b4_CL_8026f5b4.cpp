/* CL_8026f5b4 @ 8026f5b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_801bf43c { char pad0[0xb4]; T_801bf43c(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_801bf6a0(T_801bf43c *, float *, float);
void fn_801cfc58(T_801bf43c *, int, int);
extern "C" T_801bf43c *fn_8026f5b4(char *self, char **argp) {
    char *s = *argp;
    T_801bf43c *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_801bf43c;
    float loc[3];
    loc[0] = *(float *)(s + 0xc);
    loc[1] = *(float *)(s + 0x10);
    loc[2] = *(float *)(s + 0x14);
    fn_801bf6a0(o, loc, *(float *)(s + 0x44));
    fn_801cfc58(o, *(int *)(s + 0x38), *(int *)(self + 0x38) + *(int *)(s + 0x40));
    return o;
}
