/* EntLoad_PROXIMITY_MONITOR @ 80270ad4  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_PROXIMITY_MONITOR { char pad0[0x3c]; Ent_PROXIMITY_MONITOR(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_PROXIMITY_MONITOR_init(Ent_PROXIMITY_MONITOR *, int, int, float, float, int, int);
typedef struct S80270ad4 {
    char p0[0x38];
    int  first_id;
    int  second_id;
    f32  distance;
    f32  margin;
    int  near_target;
    int  far_target;
} S80270ad4;
extern "C" Ent_PROXIMITY_MONITOR *EntLoad_PROXIMITY_MONITOR(char *self, S80270ad4 **argp) {
    S80270ad4 *s = *argp;
    Ent_PROXIMITY_MONITOR *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_PROXIMITY_MONITOR;
    Ent_PROXIMITY_MONITOR_init(o, s->first_id, s->second_id, s->distance, s->margin, s->near_target, s->far_target);
    return o;
}
