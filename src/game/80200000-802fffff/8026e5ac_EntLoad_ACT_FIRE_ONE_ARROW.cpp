/* EntLoad_ACT_FIRE_ONE_ARROW @ 8026e5ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x80 (switch on word 1 of the record), and 8006901c names type 0x80
 * "ET_ACT_FIRE_ONE_ARROW". */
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
struct CharacterOrder { CharacterOrder(int, int); virtual ~CharacterOrder(); };
struct Ent_ACT_FIRE_ONE_ARROW : CharacterOrder { char pad[0x58]; Ent_ACT_FIRE_ONE_ARROW() : CharacterOrder(0x36, 0) {} virtual ~Ent_ACT_FIRE_ONE_ARROW(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_CHARACTER_add_order(void *, void *);
extern "C" void Ent_ACT_FIRE_ONE_ARROW_init(void *, int);
extern "C" void Order_SetReactions(void *, char *, char *);
struct Record {
    char p0[0x38];
    int spawn_point;
    char p3c[0x4];
    char reaction_codes[0x18];
    char reaction_params[0x18];
    int target_id;
};
struct EntityManager {
    char p0[0xc];
    void **entities;
};
extern "C" Ent_ACT_FIRE_ONE_ARROW *EntLoad_ACT_FIRE_ONE_ARROW(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_ACT_FIRE_ONE_ARROW *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_FIRE_ONE_ARROW;
    Ent_ACT_FIRE_ONE_ARROW_init(o, s->target_id);
    Ent_CHARACTER_add_order(self->entities[s->spawn_point], o);
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    return o;
}
