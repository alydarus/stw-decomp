/* EntLoad_ACT_ANIM_STREAM @ 802707a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 179, calls this loader at 0x800688b0. Xbox 0x136277, case 179 (0x137b04),
 * calls 0x140c40 and records ET_ACT_ANIM_STREAM (0x2a5510).
 * Keep the fn_802707a8 linkage used by 80067ad0. */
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
struct T_8002f524 { char pad0[0x5c]; T_8002f524(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8002f6f4(T_8002f524 *, char *);
void fn_8002ecd4(T_8002f524 *, char *, char *);
void fn_80172114(int, T_8002f524 *);
extern "C" T_8002f524 *fn_802707a8(char *self, char **argp) {
    char *s = *argp;
    T_8002f524 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8002f524;
    fn_8002f6f4(o, s + 0x70);
    fn_80172114(((int *)*(char **)(self + 0xc))[*(int *)(s + 0x38)], o);
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    return o;
}
