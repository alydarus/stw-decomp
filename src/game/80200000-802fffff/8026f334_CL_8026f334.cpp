/* CL_8026f334 @ 8026f334  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80177008 { char pad[0x28]; T_80177008(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_801770f4(T_80177008 *, int, u32);
void fn_80177124(T_80177008 *, int);
extern "C" T_80177008 *fn_8026f334(char *self, char **argp) {
    char *s = *argp;
    T_80177008 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80177008;
    u32 i;
    fn_801770f4(o, *(int *)(s + 0x38), *(u32 *)(s + 0x3c));
    for (i = 0; i < *(u32 *)(s + 0x3c); i++)
        fn_80177124(o, *(int *)((int)s + i * 4 + 0x40));
    return o;
}
