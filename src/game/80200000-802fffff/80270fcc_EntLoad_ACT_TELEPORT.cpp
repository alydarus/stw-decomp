/* EntLoad_ACT_TELEPORT @ 80270fcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (factory-base-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S80270fcc {
    char p0[0xc];
    void *entities;
} S80270fcc;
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
struct Ent_ACT_TELEPORT : CharacterOrder { char pad[0x50]; int m54, m58, m5c, m60; float f64; Ent_ACT_TELEPORT() : CharacterOrder(68, 0) { m54 = 0; m58 = 0; f64 = 0.0f; m5c = 0; m60 = 0; } virtual ~Ent_ACT_TELEPORT(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new(unsigned long, void *p) { return p; }
extern char D_8033e328[];
extern "C" void Order_SetReactions(void *, const char *, const char *);
extern "C" void Ent_CHARACTER_add_order(void *, void *);
typedef struct S80270fccb {
    char p0[0x38];
    int  spawn_point;
    char p3c[0x4];
    char reaction_codes[0x18];
    char reaction_params[0x18];
    int  destination_id;
    int  other_id;
    f32  wait;
} S80270fccb;
extern "C" Ent_ACT_TELEPORT *EntLoad_ACT_TELEPORT(S80270fcc *self, S80270fccb **argp) {
    const S80270fccb *s = *argp;
    void *p = operator new(sizeof(Ent_ACT_TELEPORT), D_8033e328, "GC_HW2_Release_Prefix.h", 51, 4);
    Ent_ACT_TELEPORT *o = new (p) Ent_ACT_TELEPORT;
    float f = s->wait;
    int b = s->other_id;
    int a = s->destination_id;
    o->m54 = a;
    o->m58 = b;
    o->f64 = f;
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    Ent_CHARACTER_add_order(((void **)self->entities)[s->spawn_point], o);
    return o;
}
