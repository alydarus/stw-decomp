/* EntLoad_PLANT_BOMB @ 80271d80  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S80271d80 {
    char p0[0xc];
    void *entities;
} S80271d80;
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
struct Ent_PLANT_BOMB { char pad0[96]; Ent_PLANT_BOMB(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033e328[];
extern "C" void Ent_PLANT_BOMB_init(Ent_PLANT_BOMB *, int, int, int);
extern "C" void Order_SetReactions(Ent_PLANT_BOMB *, char *, char *);
extern "C" void Ent_CHARACTER_add_order(void *, Ent_PLANT_BOMB *);
typedef struct S80271d80b {
    char p0[0x38];
    int  spawn_point;
    char p3c[0x4];
    char reaction_codes[0x18];
    char reaction_params[0x18];
    int  place_id;
    int  trigger_id;
    int  new_type;
} S80271d80b;
extern "C" Ent_PLANT_BOMB *EntLoad_PLANT_BOMB(S80271d80 *self, S80271d80b **argp) {
    S80271d80b *s = *argp;
    Ent_PLANT_BOMB *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_PLANT_BOMB;
    Ent_PLANT_BOMB_init(o, s->place_id, s->trigger_id, s->new_type);
    void *d = ((void **)self->entities)[s->spawn_point];
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    Ent_CHARACTER_add_order(d, o);
    return o;
}
