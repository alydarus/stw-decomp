/* EntLoad_PRELOAD_ANIM_STREAM @ 80270840  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * GC 80067ad0, case 180, calls this loader at 0x800688c4. Xbox 0x136277, case 180 (0x137b2f),
 * calls 0x13bf30 and records ET_PRELOAD_ANIM_STREAM (0x2a54f8).
 * Keep the fn_80270840 linkage used by 80067ad0. */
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
struct NameChecklist { char pad0[0x40]; NameChecklist(); };
void *operator new(unsigned long, const char *, const char *, int, int);
extern char D_8033E328[];
void fn_8022634c(NameChecklist *, char *, u32);
extern "C" NameChecklist *fn_80270840(char *self, char **argp) {
    char *s = *argp;
    NameChecklist *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) NameChecklist;
    u32 i;
    for (i = 0; i < 4; i++) fn_8022634c(o, &((char *)s + 0x38)[i * 0x32], i);
    return o;
}
