/* EntLoad_CUTSCENE @ 8026d3cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x65 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13b100 for 0x65 next to the text "ET_CUTSCENE"; the 69 types named in both
 * builds have the same numbers (GC names: 8006901c). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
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
struct Ent_CUTSCENE { char pad0[0x48]; Ent_CUTSCENE(); };
struct V { int a; bool b; int c, d; bool e; int f; V() { c = 0; d = 0; e = 1; } };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_CUTSCENE_init(Ent_CUTSCENE *, V *, void *, void *);
struct Record {
    char p0[0x24];
    u32 name;
    char p28[0x10];
    int kind;
    int vip_mode;
    char p40[0x4];
    int can_skip;
    char p48[0x8];
    int start_effect;
    char p54[0x4];
    int end_effect;
    int start_target;
    int player_weapon;
    int changes_player_weapon;
};
struct EntityManager {
    char p0[0x3c];
    char *names;
    char p40[ENTITY_MANAGER_AT(0x3edc) - 0x40];
    Ent_CUTSCENE * default_cutscene;
};
extern "C" Ent_CUTSCENE *EntLoad_CUTSCENE(EntityManager *self, Record **argp) {
    Record *s = *argp;
    Ent_CUTSCENE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_CUTSCENE;
    V v;
    v.a = s->vip_mode;
    v.b = s->can_skip == 1;
    v.c = s->start_target;
    v.d = s->player_weapon;
    v.e = s->changes_player_weapon == 1;
    v.f = s->kind;
    Ent_CUTSCENE_init(o, &v, self->names + s->start_effect, self->names + s->end_effect);
    if (s->name == 0) self->default_cutscene = o;
    return o;
}
