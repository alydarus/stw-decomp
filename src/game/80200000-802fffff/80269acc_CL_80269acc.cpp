/* CL_80269acc @ 80269acc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_80034310 { char pad0[0x50]; int m50; char pad1[8]; int m5c; char pad2[8]; int m68, m6c; T_80034310(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8003443c(T_80034310 *, int, int);
void fn_8002ecd4(T_80034310 *, char *, char *);
void fn_80172114(int, T_80034310 *);
extern "C" T_80034310 *fn_80269acc(char *self, char **argp) {
    char *s = *argp;
    T_80034310 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80034310;
    fn_8003443c(o, *(int *)(s + 0x74), *(int *)(s + 0x78));
    o->m50 = *(int *)(s + 0x3c);
    o->m5c = *(int *)(s + 0x70);
    int b = *(int *)(s + 0x80);
    int a = *(int *)(s + 0x7c);
    o->m68 = a;
    o->m6c = b;
    int d = ((int *)*(char **)(self + 0xc))[*(int *)(s + 0x38)];
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    fn_80172114(d, o);
    return o;
}
