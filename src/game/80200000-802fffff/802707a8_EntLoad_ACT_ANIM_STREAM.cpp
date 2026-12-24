/* EntLoad_ACT_ANIM_STREAM @ 802707a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S802707a8 {
    char p0[0xc];
    void **entities;
} S802707a8;
struct Record {
    char p0[0x38];
    int zone;
    int squad_filter;
    char reaction_codes[0x18];
    char reaction_params[0x18];
    char stream_name[1];    /* 0x70 text, to the end of the record */
};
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
struct D_80313f40 { char pad0[0x5c]; D_80313f40(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033E328[];
extern "C" void fn_8002f6f4(D_80313f40 *, char *);
extern "C" void fn_8002ecd4(D_80313f40 *, char *, char *);
extern "C" void EntityZone_add_entity(void *, D_80313f40 *);
extern "C" D_80313f40 *EntLoad_ACT_ANIM_STREAM(S802707a8 *self, Record **argp) {
    Record *s = *argp;
    D_80313f40 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) D_80313f40;
    fn_8002f6f4(o, s->stream_name);
    EntityZone_add_entity(self->entities[s->zone], o);
    fn_8002ecd4(o, s->reaction_codes, s->reaction_params);
    return o;
}
