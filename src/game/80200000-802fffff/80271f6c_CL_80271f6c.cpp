/* CL_80271f6c @ 80271f6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct T_8017d384 { char pad0[0x4c]; T_8017d384(); };
struct V { int v[12]; };
extern u8 sda13_m6ffc;
u8 fn_80177ee4(int);
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8017d448(T_8017d384 *, V *);
extern "C" T_8017d384 *fn_80271f6c(char *self, char **argp) {
    char *s = *argp;
    T_8017d384 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8017d384;
    V v;
    v.v[0] = *(int *)(s + 0x38);
    if (fn_80177ee4(v.v[0])) sda13_m6ffc++;
    v.v[1] = *(int *)(s + 0x3c);
    v.v[2] = *(int *)(s + 0x40);
    v.v[3] = *(int *)(s + 0x44);
    v.v[4] = *(int *)(s + 0x48);
    v.v[5] = *(int *)(s + 0x4c);
    v.v[6] = *(int *)(s + 0x50);
    v.v[7] = *(int *)(s + 0x54);
    v.v[8] = *(int *)(s + 0x58);
    v.v[9] = *(int *)(s + 0x5c);
    v.v[10] = *(int *)(s + 0x60);
    v.v[11] = *(int *)(s + 0x64);
    fn_8017d448(o, &v);
    return o;
}
