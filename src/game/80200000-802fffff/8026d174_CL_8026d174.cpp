/* CL_8026d174 @ 8026d174  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-base-CL) - worker B */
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
struct C_803127e8 : Base { char pad[0x90]; C_803127e8() : Base(35, 0) {  } virtual ~C_803127e8(); };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_80035c98(void *, int, int, float *);
void fn_80172114(int, void *);
extern "C" C_803127e8 *fn_8026d174(char *self, char **argp) {
    const char *s = *argp;
    void *p = operator new(148, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    C_803127e8 *o = new (p) C_803127e8;
    float loc[3];
    float x, y, z;
    z = *(const float *)(s + 0x4c);
    y = *(const float *)(s + 0x48);
    x = *(const float *)(s + 0x44);
    loc[0] = x; loc[1] = y; loc[2] = z;
    fn_80035c98(o, *(const int *)(s + 0x3c), *(const int *)(s + 0x40), loc);
    fn_80172114(((int *)*(char **)(self + 0xc))[*(const int *)(s + 0x38)], o);
    return o;
}
