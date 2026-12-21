/* CL_8026d2cc @ 8026d2cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_8022e4e8 { char pad0[0x190]; T_8022e4e8(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8022e6a8(T_8022e4e8 *, float *, int, int, int, int, char *, char *, int, int, int);
void fn_8022e97c(T_8022e4e8 *, float, float, float);
void fn_8022eb18(T_8022e4e8 *, float, float, int);
extern "C" T_8022e4e8 *fn_8026d2cc(char *self, char **argp) {
    T_8022e4e8 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8022e4e8;
    char *s = *argp;
    float loc[3];
    loc[0] = *(float *)(s + 0xc);
    loc[1] = *(float *)(s + 0x10);
    loc[2] = *(float *)(s + 0x14);
    fn_8022e6a8(o, loc, *(int *)(s + 0x3c), *(int *)(s + 0x40), *(int *)(s + 0xb8), *(int *)(s + 0x5c), s + 0x8c, s + 0x64, *(int *)(s + 0xb4), *(int *)(s + 0x60), *(int *)(self + 0x3c) + *(int *)(s + 0x24));
    if (*(u32 *)(s + 0x38) != 0) fn_8022e97c(o, *(float *)(s + 0x44), *(float *)(s + 0x54), *(float *)(s + 0x58));
    else fn_8022eb18(o, *(float *)(s + 0x44), *(float *)(s + 0x4c), *(int *)(s + 0x50));
    return o;
}
