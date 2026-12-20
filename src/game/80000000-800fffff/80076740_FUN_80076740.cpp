/* 80076740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80076740 */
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
extern "C" char *fn_80076740(Texts *t, int id, int database) { return t->database[database]->text[id]; }
