/* EntLoad_CONVERSATION @ 80270a04  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 182, calls this loader at 0x800688ec. Xbox 0x136277, case 182 (0x137b85),
 * calls 0x13bfc0 and records ET_CONVERSATION (0x2a54e8).
 * Keep the fn_80270a04 linkage used by 80067ad0. */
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
struct T_801d1e00 { char pad0[0x20]; T_801d1e00(); };
struct V { int a, b; };
void fn_801d1ed0(T_801d1e00 *, V *);
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
extern "C" T_801d1e00 *fn_80270a04(char *self, char **argp) {
    char *s = *argp;
    T_801d1e00 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_801d1e00;
    V v;
    v.a = *(int *)(s + 0x38);
    v.b = *(int *)(s + 0x3c);
    fn_801d1ed0(o, &v);
    return o;
}
