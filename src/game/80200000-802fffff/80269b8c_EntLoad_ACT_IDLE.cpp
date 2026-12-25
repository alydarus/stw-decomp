/* 80269b8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ACT_IDLE */
/* seconds (0: for ever) and style as in the order: 80032744 adds up the frame time unless forever is set, and switches on style. */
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
typedef unsigned int u32;
struct S { char p0[0x18]; float yaw; char p1c[0x1c]; int spawn_point; int squad_filter; u32 reaction_codes[6]; u32 reaction_params[6]; u32 seconds; int style; };
struct M { char p[0xc]; void **entities; };
struct Ent_ACT_IDLE { Ent_ACT_IDLE(float, float, int, bool); char p[0x50]; int squad_filter; char q[0x78 - 0x54]; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_CHARACTER_add_order(void *, Ent_ACT_IDLE *);
extern "C" void Order_SetReactions(Ent_ACT_IDLE *, void *, void *);
extern "C" Ent_ACT_IDLE *EntLoad_ACT_IDLE(M *m, S **pp) {
    S *s = *pp;
    Ent_ACT_IDLE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4) Ent_ACT_IDLE((float)s->seconds, s->yaw, s->style, s->seconds == 0);
    o->squad_filter = s->squad_filter;
    Ent_CHARACTER_add_order(m->entities[s->spawn_point], o);
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    return o;
}
