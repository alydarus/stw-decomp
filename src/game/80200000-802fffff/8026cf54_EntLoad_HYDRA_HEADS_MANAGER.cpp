/* EntLoad_HYDRA_HEADS_MANAGER @ 8026cf54  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x5a (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13af50 for 0x5a next to the text "ET_HYDRA_HEADS_MANAGER"; the 69 types named in
 * both builds have the same numbers (GC names: 8006901c). */
/* multimanager_ids: one for each of the seven heads; in the only level with this record they are the numbers of seven MULTIMANAGER entities. */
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
struct HydraHeads { char pad0[0x358]; HydraHeads(); };
extern HydraHeads *sda13_g;
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Reset__10HydraHeadsFv(HydraHeads *);
extern "C" void HydraHeads_SetMultimanagerId(HydraHeads *, int, int);
struct Record {
    char p0[0x38];
    int multimanager_ids[7];
};
extern "C" HydraHeads *EntLoad_HYDRA_HEADS_MANAGER(char *self, Record **argp) {
    HydraHeads *g; Record *s; int i;
    s = *argp;
    if (sda13_g == 0) {
        sda13_g = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) HydraHeads;
        Reset__10HydraHeadsFv(sda13_g);
    }
    g = sda13_g;
    for (i = 0; i < 7; i++) HydraHeads_SetMultimanagerId(g, i, s->multimanager_ids[i]);
    return g;
}
