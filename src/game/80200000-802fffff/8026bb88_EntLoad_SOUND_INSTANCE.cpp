/* EntLoad_SOUND_INSTANCE @ 8026bb88  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x39 (switch on word 1 of the record). The Xbox loader switch (table
 * at 0x138791) runs the partner 0x13e3b0 for 0x39 next to the text "ET_SOUND_INSTANCE"; the 69 types named in both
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
struct EntityBase { virtual ~EntityBase(); EntityBase() {} };
struct EntityInterface : EntityBase { short a, b; int c, d; short e; unsigned char f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; EntityInterface() { a = 0; b = 0; c = 0; d = 0; e = 0; f0 = 1; f1 = 1; } virtual ~EntityInterface(); };
struct UpdateListEntity : EntityInterface { int m14, m18; u8 m1c; UpdateListEntity() { m1c = 0; m18 = 0; m14 = 0; } virtual ~UpdateListEntity(); };
struct Ent_SOUND_INSTANCE : UpdateListEntity { int m20; unsigned char g24_0:1, g24_1:1, g24_2:1, g24_3:1, g24_4:1, g24_5:1, g24_6:1, g24_7:1; int m28; Ent_SOUND_INSTANCE() { m20 = 0; g24_0 = 0; g24_1 = 0; m28 = 0; } virtual ~Ent_SOUND_INSTANCE(); float base_pos[4], position[4]; unsigned counter; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033E328[];
extern "C" void Ent_SOUND_INSTANCE_init(void *, float *, char *name, u32 spread);
extern "C" void SoundInstanceList_Add(char *name, int index);
struct Vec3 { float x, y, z; };
struct Record {
    char p0[0xc];
    Vec3 pos;
    char p18[0x24];
    int name;    /* offset into the names of the entity file */
};
struct EntityManager {
    char p0[0x3c];
    char *names;
};
struct LoadContext {
    Record *record;
    char p4[4];
    int index;    /* 80067ad0 stores the number of the record here */
};
extern "C" Ent_SOUND_INSTANCE *EntLoad_SOUND_INSTANCE(EntityManager *self, LoadContext *context) {
    Record *s = context->record;
    void *p = operator new(sizeof(Ent_SOUND_INSTANCE), D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_SOUND_INSTANCE *o = new (p) Ent_SOUND_INSTANCE;
    float loc[3];
    char *name = self->names + s->name;
    loc[0] = s->pos.x;
    loc[1] = s->pos.y;
    loc[2] = s->pos.z;
    Ent_SOUND_INSTANCE_init(o, loc, name, 0);
    SoundInstanceList_Add(self->names + s->name, context->index);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(Ent_SOUND_INSTANCE, Shared_Ent_SOUND_INSTANCE);
