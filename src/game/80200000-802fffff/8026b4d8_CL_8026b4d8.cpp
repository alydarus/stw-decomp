/* CL_8026b4d8 @ 8026b4d8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T { char pad0[0x28]; T(u8); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80236330(T *, u8, u8);
extern "C" T *fn_8026b4d8(char *self, char **argp) {
    char *s = *argp;
    u32 j;
    T *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T(*(int *)(s + 0x38));
    for (j = 1; j < 18; j++) fn_80236330(o, j, *(int *)((int)s + j * 4 + 0x3c));
    return o;
}
