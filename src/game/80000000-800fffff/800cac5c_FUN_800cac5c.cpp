/* 800cac5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__9ListEntryFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Texts { char p0[0x3c]; };    /* fonts and text databases, see 0x800765fc */
extern "C" Texts D_80361BF8;
extern "C" void TextManager_RemoveText(Texts *, int handle, u32 font);    /* gives a text sprite back */
/* a text sprite, -1: none */
struct TextHandle {
    int id;
    void Release() {
        if (id != -1) {
            TextManager_RemoveText(&D_80361BF8, id, 0);
            id = -1;
        }
    }
};
struct ListEntry {
    int x0[0x52];
    TextHandle text;
    int x14c;
    void Hide();
};
void ListEntry::Hide() { text.Release(); }
