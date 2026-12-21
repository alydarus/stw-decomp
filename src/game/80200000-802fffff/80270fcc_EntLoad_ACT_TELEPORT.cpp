/* EntLoad_ACT_TELEPORT @ 80270fcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-base-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 193, calls this loader at 0x800689a0. Xbox 0x136277, case 193 (0x137d08),
 * calls 0x1411f0 and records ET_ACT_TELEPORT (0x2a5484).
 * Keep the fn_80270fcc linkage used by 80067ad0. */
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
struct C_80312278 : Base { char pad[0x50]; int m54, m58, m5c, m60; float f64; C_80312278() : Base(68, 0) { m54 = 0; m58 = 0; f64 = 0.0f; m5c = 0; m60 = 0; } virtual ~C_80312278(); };
void *operator new(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
void fn_8002ecd4(void *, const char *, const char *);
void fn_80172114(int, void *);
extern "C" C_80312278 *fn_80270fcc(char *self, char **argp) {
    const char *s = *argp;
    void *p = operator new(104, D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    C_80312278 *o = new (p) C_80312278;
    float f = *(const float *)(s + 0x78);
    int b = *(const int *)(s + 0x74);
    int a = *(const int *)(s + 0x70);
    o->m54 = a;
    o->m58 = b;
    o->f64 = f;
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    fn_80172114(((int *)*(char **)(self + 0xc))[*(const int *)(s + 0x38)], o);
    return o;
}
