/* EntLoad_KEY_SEQUENCE @ 8026ce94  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x59 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13ae90 for 0x59 next to the text "ET_KEY_SEQUENCE"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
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
struct Ent_KEY_SEQUENCE { char pad[0x30]; Ent_KEY_SEQUENCE(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_KEY_SEQUENCE_init(Ent_KEY_SEQUENCE *, int, int, bool);
extern "C" void Ent_KEY_SEQUENCE_set_key(Ent_KEY_SEQUENCE *, u32, int);
struct Pair { int x0, x4; };
struct Record {
    char p0[0x38];
    u32 x38;
    Pair x3c[10];
    int x8c;
    int x90;
};
struct EntityManager {
    char p0[0x3c];
    int x3c;
};
extern "C" Ent_KEY_SEQUENCE *fn_8026ce94(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_KEY_SEQUENCE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_KEY_SEQUENCE;
    u32 i;
    Ent_KEY_SEQUENCE_init(o, s->x38, s->x8c, s->x90 == 1);
    for (i = 0; i < s->x38; i++)
        Ent_KEY_SEQUENCE_set_key(o, i, self->x3c + s->x3c[i].x4);
    return o;
}
