/* EntLoad_ACT_ATTACK @ 80269acc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S80269acc {
    char p0[0xc];
    void *xc;
} S80269acc;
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
struct Ent_ACT_ATTACK { char pad0[0x50]; int m50; char pad1[8]; int m5c; char pad2[8]; int m68, m6c; Ent_ACT_ATTACK(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_ACT_ATTACK_init(Ent_ACT_ATTACK *, int, int);
extern "C" void fn_8002ecd4(Ent_ACT_ATTACK *, char *, char *);
extern "C" void EntityZone_add_entity(void *, Ent_ACT_ATTACK *);
typedef struct S80269accb {
    char p0[0x38];
    int  x38;
    int  x3c;
    char x40[0x18];
    char x58[0x18];
    int  x70;
    int  x74;
    int  x78;
    int  x7c;
    int  x80;
} S80269accb;
extern "C" Ent_ACT_ATTACK *EntLoad_ACT_ATTACK(S80269acc *self, S80269accb **argp) {
    S80269accb *s = *argp;
    Ent_ACT_ATTACK *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_ATTACK;
    Ent_ACT_ATTACK_init(o, s->x74, s->x78);
    o->m50 = s->x3c;
    o->m5c = s->x70;
    int b = s->x80;
    int a = s->x7c;
    o->m68 = a;
    o->m6c = b;
    void *d = ((void **)self->xc)[s->x38];
    fn_8002ecd4(o, s->x40, s->x58);
    EntityZone_add_entity(d, o);
    return o;
}
