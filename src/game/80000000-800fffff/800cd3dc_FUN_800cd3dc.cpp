/* 800cd3dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Show__8MessagesFiUiiUif */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
typedef float f32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" const char *TextManager_GetText(Texts *, int id, u32 database);    /* the text with this id */
struct Messages {
    int Show(const char *s, int kind, u32 priority, f32 seconds);    /* 0x800cd48c, also takes values this function only passes on */
    void Show(int id, u32 database, int kind, u32 priority, f32 seconds);
};
void Messages::Show(int id, u32 database, int kind, u32 priority, f32 seconds) {
    Show(TextManager_GetText(&D_80361BF8, id, database), kind, priority, seconds);
}
