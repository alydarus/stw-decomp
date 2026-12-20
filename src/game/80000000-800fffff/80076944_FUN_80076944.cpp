/* 80076944 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80076944 */
//CPP
#include "match/ctx.h"


typedef unsigned int u32;
struct Font;
struct TextDatabase {
    char p0[0x20];
    char **text;
};
struct Texts {
    char p0[8];
    u32 fonts;
    Font *font[4];
    u32 databases;
    TextDatabase *database[8];
};
extern "C" f32 fn_80077040(Font *, char *text, f32 scale);    /* width of the text */
extern "C" f32 fn_80076944(Texts *t, char *text, int font, f32 scale) { return fn_80077040(t->font[font], text, scale); }
