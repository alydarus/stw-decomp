/* EntLoad_COMPOSITE_HEALTH @ 80271ec0  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S80271ec0 {
    char p0[0xc];
    void *xc;
} S80271ec0;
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
struct Ent_COMPOSITE_HEALTH { char pad0[152]; Ent_COMPOSITE_HEALTH(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033e328[];
extern "C" void Ent_COMPOSITE_HEALTH_init(Ent_COMPOSITE_HEALTH *, int, int, int, int, int);
extern "C" void Order_SetReactions(Ent_COMPOSITE_HEALTH *, char *, char *);
extern "C" void Ent_CHARACTER_add_order(void *, Ent_COMPOSITE_HEALTH *);
typedef struct S80271ec0b {
    char p0[0x38];
    int  spawn_point;
    char p3c[0x4];
    char reaction_codes[0x18];
    char reaction_params[0x18];
    int  entity1;
    int  entity2;
    int  entity3;
    int  entity4;
    int  entity5;
} S80271ec0b;
extern "C" Ent_COMPOSITE_HEALTH *EntLoad_COMPOSITE_HEALTH(S80271ec0 *self, S80271ec0b **argp) {
    S80271ec0b *s = *argp;
    Ent_COMPOSITE_HEALTH *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_COMPOSITE_HEALTH;
    Ent_COMPOSITE_HEALTH_init(o, s->entity1, s->entity2, s->entity3, s->entity4, s->entity5);
    void *d = ((void **)self->xc)[s->spawn_point];
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    Ent_CHARACTER_add_order(d, o);
    return o;
}
