/* EntLoad_PROXIMITY_MONITOR @ 80270ad4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 184, calls this loader at 0x80068914. Xbox 0x136277, case 184 (0x137bdb),
 * calls 0x13c080 and records ET_PROXIMITY_MONITOR (0x2a54bc).
 * Keep the fn_80270ad4 linkage used by 80067ad0. */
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
struct T_802338c4 { char pad0[0x3c]; T_802338c4(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_802339b0(T_802338c4 *, int, int, float, float, int, int);
extern "C" T_802338c4 *fn_80270ad4(char *self, char **argp) {
    char *s = *argp;
    T_802338c4 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_802338c4;
    fn_802339b0(o, *(int *)(s + 0x38), *(int *)(s + 0x3c), *(float *)(s + 0x40), *(float *)(s + 0x44), *(int *)(s + 0x48), *(int *)(s + 0x4c));
    return o;
}
