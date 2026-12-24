/* EntLoad_DOOR @ 802714e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S802714e8 {
    char p0[0x3c];
    int names;
} S802714e8;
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
struct Ent_DOOR { char pad0[0xac]; Ent_DOOR(); };
struct V { float a, b, c, d; int e, f, g, h, i, j, k, l, m; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_DOOR_Setup(Ent_DOOR *, V *);
typedef struct S802714e8b {
    char p0[0xc];
    f32  x;
    f32  y;
    f32  z;
    f32  yaw;
    char p1c[0x1c];
    int  group;
    char p3c[0x4];
    int  open_clip;
    int  open_model;
    int  openingTrigger;
    int  openedTrigger;
    char p50[0x8];
    int  close_clip;
    int  close_model;
    int  closingTrigger;
    int  closedTrigger;
} S802714e8b;
extern "C" Ent_DOOR *EntLoad_DOOR(S802714e8 *self, S802714e8b **argp) {
    S802714e8b *s = *argp;
    Ent_DOOR *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_DOOR;
    V v;
    float x, y, z;
    y = s->y; z = s->z; x = s->x;
    v.a = x; v.b = y; v.c = z;
    v.d = s->yaw;
    v.e = self->names + s->open_clip;
    v.f = s->open_model;
    v.g = self->names + s->close_clip;
    v.h = s->close_model;
    v.i = s->openingTrigger;
    v.j = s->openedTrigger;
    v.k = s->closingTrigger;
    v.l = s->closedTrigger;
    v.m = s->group;
    Ent_DOOR_Setup(o, &v);
    return o;
}
