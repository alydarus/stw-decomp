/* EntLoad_PICKUP_RANDOMISER @ 80271f6c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_PICKUP_RANDOMISER { char pad0[0x4c]; Ent_PICKUP_RANDOMISER(); };
struct V { int v[12]; };
extern u8 sda13_m6ffc;
extern "C" u8 fn_80177ee4(int);
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_PICKUP_RANDOMISER_init(Ent_PICKUP_RANDOMISER *, V *);
typedef struct S80271f6c {
    char p0[0x38];
    int  x38;
    int  x3c;
    int  x40;
    int  x44;
    int  x48;
    int  x4c;
    int  x50;
    int  x54;
    int  x58;
    int  x5c;
    int  x60;
    int  x64;
} S80271f6c;
extern "C" Ent_PICKUP_RANDOMISER *EntLoad_PICKUP_RANDOMISER(char *self, S80271f6c **argp) {
    S80271f6c *s = *argp;
    Ent_PICKUP_RANDOMISER *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_PICKUP_RANDOMISER;
    V v;
    v.v[0] = s->x38;
    if (fn_80177ee4(v.v[0])) sda13_m6ffc++;
    v.v[1] = s->x3c;
    v.v[2] = s->x40;
    v.v[3] = s->x44;
    v.v[4] = s->x48;
    v.v[5] = s->x4c;
    v.v[6] = s->x50;
    v.v[7] = s->x54;
    v.v[8] = s->x58;
    v.v[9] = s->x5c;
    v.v[10] = s->x60;
    v.v[11] = s->x64;
    Ent_PICKUP_RANDOMISER_init(o, &v);
    return o;
}
