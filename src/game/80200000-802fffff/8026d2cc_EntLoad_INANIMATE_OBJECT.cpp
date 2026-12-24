/* EntLoad_INANIMATE_OBJECT @ 8026d2cc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: 80067ad0 calls this for entity type 0x64 (switch on word 1 of the record), and 8006901c names type 0x64
 * "ET_INANIMATE_OBJECT". */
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
    int x24;
    char p28[0x10];
    u32 x38;
    int x3c;
    int x40;
    float x44;
    char p48[0x4];
    float x4c;
    int x50;
    float x54;
    float x58;
    int x5c;
    int x60;
    char x64[0x28];
    char x8c[0x28];
    int xb4;
    int xb8;
};
struct EntityManager {
    char p0[0x3c];
    char *x3c;
};
extern "C" Ent_INANIMATE_OBJECT *fn_8026d2cc(EntityManager *self, Record **argp) {
    Ent_INANIMATE_OBJECT *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_INANIMATE_OBJECT;
    Record *s = *argp;
    float loc[3];
    loc[0] = s->pos.x;
    loc[1] = s->pos.y;
    loc[2] = s->pos.z;
    Ent_INANIMATE_OBJECT_Setup(o, loc, s->x3c, s->x40, s->xb8, s->x5c, s->x8c, s->x64, s->xb4, s->x60, self->x3c + s->x24);
    if (s->x38 != 0) Ent_INANIMATE_OBJECT_MakeRoundAttackPoints(o, s->x44, s->x54, s->x58);
    else Ent_INANIMATE_OBJECT_MakeBoxAttackPoints(o, s->x44, s->x4c, s->x50);
    return o;
}
