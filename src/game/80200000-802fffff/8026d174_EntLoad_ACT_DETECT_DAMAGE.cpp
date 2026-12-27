/* EntLoad_ACT_DETECT_DAMAGE @ 8026d174  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-base-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x5f (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13eee0 for 0x5f next to the text "ET_ACT_DETECT_DAMAGE"; the 69 types named in
 * both builds have the same numbers (GC names: 8006901c). */
/* bone: +0x64 of the order (Ent_ACT_DETECT_DAMAGE, 80035d04). */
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
struct Ent_ACT_DETECT_DAMAGE : CharacterOrder { char pad[0x50]; int x54; void *entity, *character, *object; unsigned char bone; int place[9]; int hit_count; unsigned char x90; Ent_ACT_DETECT_DAMAGE() : CharacterOrder(35, 0) {  } virtual ~Ent_ACT_DETECT_DAMAGE(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_ACT_DETECT_DAMAGE_init(void *, int, int, float *);
extern "C" void Ent_CHARACTER_add_order(void *, void *);
struct Record {
    char p0[0x38];
    int spawn_point;
    int target_id;
    int bone;
    float x;
    float y;
    float z;
};
struct EntityManager {
    char p0[0xc];
    void **entities;
};
extern "C" Ent_ACT_DETECT_DAMAGE *EntLoad_ACT_DETECT_DAMAGE(EntityManager *self, Record **argp) {
    Record *s = *argp;
    void *p = operator new(sizeof(Ent_ACT_DETECT_DAMAGE), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_ACT_DETECT_DAMAGE *o = new (p) Ent_ACT_DETECT_DAMAGE;
    float loc[3];
    float x, y, z;
    z = s->z;
    y = s->y;
    x = s->x;
    loc[0] = x; loc[1] = y; loc[2] = z;
    Ent_ACT_DETECT_DAMAGE_init(o, s->target_id, s->bone, loc);
    Ent_CHARACTER_add_order(self->entities[s->spawn_point], o);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_ACT_DETECT_DAMAGE, Shared_Ent_ACT_DETECT_DAMAGE);
