/* EntLoad_PRELOAD_ANIM_STREAM @ 80270840  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct Ent_PRELOAD_ANIM_STREAM { char pad0[0x40]; Ent_PRELOAD_ANIM_STREAM(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void Ent_PRELOAD_ANIM_STREAM_AddPath(Ent_PRELOAD_ANIM_STREAM *, char *, u32);
extern "C" Ent_PRELOAD_ANIM_STREAM *EntLoad_PRELOAD_ANIM_STREAM(char *self, char **argp) {
    char *s = *argp;
    Ent_PRELOAD_ANIM_STREAM *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_PRELOAD_ANIM_STREAM;
    u32 i;
    for (i = 0; i < 4; i++) Ent_PRELOAD_ANIM_STREAM_AddPath(o, &((char *)s + 0x38)[i * 0x32], i);
    return o;
}
