/* CL_8026e5ac @ 8026e5ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Base { Base(int, int); virtual ~Base(); };
struct D_80331348 : Base { char pad[0x58]; D_80331348() : Base(0x36, 0) {} virtual ~D_80331348(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80172114(int, void *);
void fn_801d9eb0(void *, int);
void fn_8002ecd4(void *, char *, char *);
extern "C" D_80331348 *fn_8026e5ac(char *self, char **argp) {
    char *s = *argp;
    D_80331348 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) D_80331348;
    fn_801d9eb0(o, *(int *)(s + 0x70));
    fn_80172114(((int *)*(char **)(self + 0xc))[*(int *)(s + 0x38)], o);
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    return o;
}
