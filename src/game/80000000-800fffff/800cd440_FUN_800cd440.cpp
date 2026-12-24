/* 800cd440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Remove__8MessagesFiUii */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" const char *TextManager_GetText(Texts *, int id, u32 database);    /* the text with this id */
struct Messages {
    void Remove(const char *s, int kind);    /* 0x800cdef4 */
    void Remove(int id, u32 database, int kind);
};
void Messages::Remove(int id, u32 database, int kind) {
    const char *s = TextManager_GetText(&D_80361BF8, id, database);
    Remove(s, kind);
}
