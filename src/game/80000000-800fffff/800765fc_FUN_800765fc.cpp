/* 800765fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800765fc */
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
extern "C" void fn_80077174(Font *, int handle);
extern "C" void fn_800765fc(Texts *t, int handle, u32 font) {
    if (font < t->fonts) fn_80077174(t->font[font], handle);
}
