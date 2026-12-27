/* EntLoad_MULTI_TRIGGER @ 8026f334  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x94 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b9c0 for 0x94 next to the text "ET_MULTI_TRIGGER"; the 69 types named in both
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
struct Ent_MULTI_TRIGGER { char pad[0x28]; Ent_MULTI_TRIGGER(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_MULTI_TRIGGER_init(Ent_MULTI_TRIGGER *, int, u32);
extern "C" void Ent_MULTI_TRIGGER_add_target(Ent_MULTI_TRIGGER *, int);
struct Record {
    char p0[0x38];
    int random;
    u32 count;
    int targets[1];
};
extern "C" Ent_MULTI_TRIGGER *EntLoad_MULTI_TRIGGER(char *self, Record **argp) {
    Record *s = *argp;
    Ent_MULTI_TRIGGER *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_MULTI_TRIGGER;
    u32 i;
    Ent_MULTI_TRIGGER_init(o, s->random, s->count);
    for (i = 0; i < s->count; i++)
        Ent_MULTI_TRIGGER_add_target(o, s->targets[i]);
    return o;
}
