/* CL_802714e8 @ 802714e8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S802714e8 {
    char p0[0x3c];
    int x3c;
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
struct T_8023cd0c { char pad0[0xac]; T_8023cd0c(); };
struct V { float a, b, c, d; int e, f, g, h, i, j, k, l, m; };
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void fn_8023ce18(T_8023cd0c *, V *);
typedef struct S802714e8b {
    char p0[0xc];
    f32  xc;
    f32  x10;
    f32  x14;
    f32  x18;
    char p1c[0x1c];
    int  x38;
    char p3c[0x4];
    int  x40;
    int  x44;
    int  x48;
    int  x4c;
    char p50[0x8];
    int  x58;
    int  x5c;
    int  x60;
    int  x64;
} S802714e8b;
extern "C" T_8023cd0c *fn_802714e8(S802714e8 *self, S802714e8b **argp) {
    S802714e8b *s = *argp;
    T_8023cd0c *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) T_8023cd0c;
    V v;
    float x, y, z;
    y = s->x10; z = s->x14; x = s->xc;
    v.a = x; v.b = y; v.c = z;
    v.d = s->x18;
    v.e = self->x3c + s->x40;
    v.f = s->x44;
    v.g = self->x3c + s->x58;
    v.h = s->x5c;
    v.i = s->x48;
    v.j = s->x4c;
    v.k = s->x60;
    v.l = s->x64;
    v.m = s->x38;
    fn_8023ce18(o, &v);
    return o;
}
