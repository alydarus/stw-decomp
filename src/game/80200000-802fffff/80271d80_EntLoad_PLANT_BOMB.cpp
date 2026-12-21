/* EntLoad_PLANT_BOMB @ 80271d80  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 212, calls this loader at 0x80068b1c. Xbox 0x136277, case 212 (0x138039),
 * calls 0x141990 and records ET_PLANT_BOMB (0x2a5388).
 * Keep the fn_80271d80 linkage used by 80067ad0. */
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
struct T_80039538 { char pad0[96]; T_80039538(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_80039614(T_80039538 *, int, int, int);
void fn_8002ecd4(T_80039538 *, char *, char *);
void fn_80172114(int, T_80039538 *);
extern "C" T_80039538 *fn_80271d80(char *self, char **argp) {
    char *s = *argp;
    T_80039538 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_80039538;
    fn_80039614(o, *(int *)(s + 0x70), *(int *)(s + 0x74), *(int *)(s + 0x78));
    int d = ((int *)*(char **)(self + 0xc))[*(int *)(s + 0x38)];
    fn_8002ecd4(o, s + 0x40, s + 0x58);
    fn_80172114(d, o);
    return o;
}
