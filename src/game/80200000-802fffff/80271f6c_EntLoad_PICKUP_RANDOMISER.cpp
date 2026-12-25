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
extern "C" u8 Pickup_IsSecretKind(int);
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033e328[];
extern "C" void Ent_PICKUP_RANDOMISER_init(Ent_PICKUP_RANDOMISER *, V *);
typedef struct S80271f6c {
    char p0[0x38];
    int  pickup_type;
    int  first_uses;
    int  max_uses;
    int  chance;
    int  min_drops;
    int  max_drops;
    int  first_trigger;
    int  use_trigger;
    int  last_use_trigger;
    int  no_drop_trigger;
    int  drop_trigger;
    int  last_drop_trigger;
} S80271f6c;
extern "C" Ent_PICKUP_RANDOMISER *EntLoad_PICKUP_RANDOMISER(char *self, S80271f6c **argp) {
    S80271f6c *s = *argp;
    Ent_PICKUP_RANDOMISER *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_PICKUP_RANDOMISER;
    V v;
    v.v[0] = s->pickup_type;
    if (Pickup_IsSecretKind(v.v[0])) sda13_m6ffc++;
    v.v[1] = s->first_uses;
    v.v[2] = s->max_uses;
    v.v[3] = s->chance;
    v.v[4] = s->min_drops;
    v.v[5] = s->max_drops;
    v.v[6] = s->first_trigger;
    v.v[7] = s->use_trigger;
    v.v[8] = s->last_use_trigger;
    v.v[9] = s->no_drop_trigger;
    v.v[10] = s->drop_trigger;
    v.v[11] = s->last_drop_trigger;
    Ent_PICKUP_RANDOMISER_init(o, &v);
    return o;
}
