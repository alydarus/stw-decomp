/* EntLoad_INANIMATE_OBJECT @ 8026d2cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x64 (switch on word 1 of the record), and 8006901c names type 0x64
 * "ET_INANIMATE_OBJECT". */
/* attackers: 8022a3cc; hit_entity_id: 8022f29c. */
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
struct Ent_INANIMATE_OBJECT { char pad0[0x190]; Ent_INANIMATE_OBJECT(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_INANIMATE_OBJECT_Setup(Ent_INANIMATE_OBJECT *, float *, int, int, int, int, char *, char *, int, int, void *);
extern "C" void Ent_INANIMATE_OBJECT_MakeRoundAttackPoints(Ent_INANIMATE_OBJECT *, float, float, float);
extern "C" void Ent_INANIMATE_OBJECT_MakeBoxAttackPoints(Ent_INANIMATE_OBJECT *, float, float, int);
struct Vec3 { float x, y, z; };
struct Record {
    char p0[0xc];
    Vec3 pos;
    char p18[0xc];
    int name;
    char p28[0x10];
    u32 round;
    int health;
    int delay;
    float width;
    char p48[0x4];
    float length;
    int sides;
    float from_angle;
    float to_angle;
    int attackers;
    int unread_60;
    char breaking[0x28];
    char targets[0x28];
    int hit_entity_id;
    int unread_b8;
};
struct EntityManager {
    char p0[0x3c];
    char *names;
};
extern "C" Ent_INANIMATE_OBJECT *EntLoad_INANIMATE_OBJECT(EntityManager *self, Record **argp) {
    Ent_INANIMATE_OBJECT *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_INANIMATE_OBJECT;
    Record *s = *argp;
    float loc[3];
    loc[0] = s->pos.x;
    loc[1] = s->pos.y;
    loc[2] = s->pos.z;
    Ent_INANIMATE_OBJECT_Setup(o, loc, s->health, s->delay, s->unread_b8, s->attackers, s->targets, s->breaking, s->hit_entity_id, s->unread_60, self->names + s->name);
    if (s->round != 0) Ent_INANIMATE_OBJECT_MakeRoundAttackPoints(o, s->width, s->from_angle, s->to_angle);
    else Ent_INANIMATE_OBJECT_MakeBoxAttackPoints(o, s->width, s->length, s->sides);
    return o;
}
