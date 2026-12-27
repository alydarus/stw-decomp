/* EntLoad_ARTILLERY @ 8026d4bc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x66 (switch on word 1 of the record), and 8006901c names type 0x66
 * "ET_ARTILLERY". */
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
struct Ent_ARTILLERY { char pad0[56]; Ent_ARTILLERY(); };
struct V { int a, b, c; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_ARTILLERY_init(Ent_ARTILLERY *, V *);
struct Record {
    char p0[0x38];
    int origin_id;
    int target_id;
    char p40[0x4];
    int blast_type;
};
extern "C" Ent_ARTILLERY *EntLoad_ARTILLERY(char *self, Record **argp) {
    Record *s = *argp;
    Ent_ARTILLERY *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ARTILLERY;
    V v;
    v.a = s->origin_id;
    v.b = s->target_id;
    v.c = s->blast_type;
    Ent_ARTILLERY_init(o, &v);
    return o;
}
