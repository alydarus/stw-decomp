/* EntLoad_SUCK_POWER @ 80271e24  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S80271e24 {
    char p0[0xc];
    void *xc;
} S80271e24;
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
struct D_80311fe0 { char pad0[0x64]; D_80311fe0(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_SUCK_POWER_init(D_80311fe0 *, int);
extern "C" void fn_8002ecd4(D_80311fe0 *, char *, char *);
extern "C" void EntityZone_add_entity(void *, D_80311fe0 *);
typedef struct S80271e24b {
    char p0[0x38];
    int  x38;
    char p3c[0x4];
    char x40[0x18];
    char x58[0x18];
    int  x70;
} S80271e24b;
extern "C" D_80311fe0 *EntLoad_SUCK_POWER(S80271e24 *self, S80271e24b **argp) {
    S80271e24b *s = *argp;
    D_80311fe0 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) D_80311fe0;
    Ent_SUCK_POWER_init(o, s->x70);
    void *d = ((void **)self->xc)[s->x38];
    fn_8002ecd4(o, s->x40, s->x58);
    EntityZone_add_entity(d, o);
    return o;
}
