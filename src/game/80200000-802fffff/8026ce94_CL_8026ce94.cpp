/* CL_8026ce94 @ 8026ce94  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S8026ce94 {
    char p0[0x3c];
    int x3c;
} S8026ce94;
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
struct T_80176d90 { char pad[0x30]; T_80176d90(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80176e74(T_80176d90 *, int, int, bool);
void fn_80176ec0(T_80176d90 *, u32, int);
extern "C" T_80176d90 *fn_8026ce94(S8026ce94 *self, char **argp) {
    char *s = *argp;
    T_80176d90 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80176d90;
    u32 i;
    fn_80176e74(o, *(int *)(s + 0x38), *(int *)(s + 0x8c), *(int *)(s + 0x90) == 1);
    for (i = 0; i < *(u32 *)(s + 0x38); i++)
        fn_80176ec0(o, i, self->x3c + *(int *)((int)s + i * 8 + 0x40));
    return o;
}
