/* EntLoad_ACT_ANIM_STREAM @ 802707a8  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
typedef struct S802707a8 {
    char p0[0xc];
    void **entities;
} S802707a8;
struct Record {
    char p0[0x38];
    int spawn_point;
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
struct Ent_ACT_ANIM_STREAM { char pad0[0x5c]; Ent_ACT_ANIM_STREAM(); };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
extern char D_8033e328[];
extern "C" void Ent_ACT_ANIM_STREAM_SetName(Ent_ACT_ANIM_STREAM *, char *);
extern "C" void Order_SetReactions(Ent_ACT_ANIM_STREAM *, char *, char *);
extern "C" void Ent_CHARACTER_add_order(void *, Ent_ACT_ANIM_STREAM *);
extern "C" Ent_ACT_ANIM_STREAM *EntLoad_ACT_ANIM_STREAM(S802707a8 *self, Record **argp) {
    Record *s = *argp;
    Ent_ACT_ANIM_STREAM *o = new (D_8033e328, "GC_HW2_Release_Prefix.h", 0x33, 4) Ent_ACT_ANIM_STREAM;
    Ent_ACT_ANIM_STREAM_SetName(o, s->stream_name);
    Ent_CHARACTER_add_order(self->entities[s->spawn_point], o);
    Order_SetReactions(o, s->reaction_codes, s->reaction_params);
    return o;
}
