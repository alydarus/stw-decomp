/* CL_80271ec0 @ 80271ec0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80039b18 { char pad0[152]; T_80039b18(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80039c50(T_80039b18 *, int, int, int, int, int);
void fn_8002ecd4(T_80039b18 *, char *, char *);
void fn_80172114(int, T_80039b18 *);
extern "C" T_80039b18 *fn_80271ec0(char *self, char **argp) {
    char *s = *argp;
    T_80039b18 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80039b18;
    fn_80039c50(o, *(int *)(s + 0x70), *(int *)(s + 0x74), *(int *)(s + 0x78), *(int *)(s + 0x7c), *(int *)(s + 0x80));
    int d = ((int *)*(char **)(self + 0xc))[*(int *)(s + 0x38)];
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    fn_80172114(d, o);
    return o;
}
