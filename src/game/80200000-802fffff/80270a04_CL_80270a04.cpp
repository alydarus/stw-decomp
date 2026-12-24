/* CL_80270a04 @ 80270a04  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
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
struct C_803306d8 { char pad0[0x20]; C_803306d8(); };
struct V { int a, b; };
extern "C" void Ent_CONVERSATION_init(C_803306d8 *, V *);
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char D_8033E328[];
typedef struct S80270a04 {
    char p0[0x38];
    int  x38;
    int  x3c;
} S80270a04;
extern "C" C_803306d8 *fn_80270a04(char *self, S80270a04 **argp) {
    S80270a04 *s = *argp;
    C_803306d8 *o = new (D_8033E328, "GC_HW2_Release_Prefix.h", 0x33, 4) C_803306d8;
    V v;
    v.a = s->x38;
    v.b = s->x3c;
    Ent_CONVERSATION_init(o, &v);
    return o;
}
