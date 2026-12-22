/* CL_80269a2c @ 80269a2c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80174748 { char pad[0x4c]; T_80174748(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8017489c(T_80174748 *, u32);
void fn_8017490c(T_80174748 *, float, int);
extern "C" T_80174748 *fn_80269a2c(char *self, char **argp) {
    char *s = *argp;
    T_80174748 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80174748;
    u32 i;
    fn_8017489c(o, *(u32 *)(s + 0x38));
    for (i = 0; i < *(u32 *)(s + 0x38); i++)
        fn_8017490c(o, ((float *)(s + 0x3c))[i], ((int *)(s + 0xa4))[i]);
    return o;
}
