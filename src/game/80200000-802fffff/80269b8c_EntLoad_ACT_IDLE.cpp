/* 80269b8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ACT_IDLE */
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
struct S { char p0[0x18]; float x18; char p1c[0x1c]; int x38; int x3c; char p40[0x30]; u32 x70; int x74; };
struct M { char p[0xc]; void **x0c; };
struct Ent_ACT_IDLE { Ent_ACT_IDLE(float, float, int, bool); char p[0x50]; int x50; char q[0x78 - 0x54]; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void EntityZone_add_entity(void *, Ent_ACT_IDLE *);
extern "C" void fn_8002ecd4(Ent_ACT_IDLE *, void *, void *);
extern "C" Ent_ACT_IDLE *EntLoad_ACT_IDLE(M *m, S **pp) {
    S *s = *pp;
    Ent_ACT_IDLE *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 51, 4) Ent_ACT_IDLE((float)s->x70, s->x18, s->x74, s->x70 == 0);
    o->x50 = s->x3c;
    EntityZone_add_entity(m->x0c[s->x38], o);
    fn_8002ecd4(o, (char *)s + 0x40, (char *)s + 0x58);
    return o;
}
