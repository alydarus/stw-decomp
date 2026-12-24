/* 800cd1f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Hide__8TextListFv */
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
struct ListEntry {    /* Hide() is also out of line at 0x800cac5c */
    int x0[0x52];
    TextHandle text;
    int x14c;
    void Hide() { text.Release(); }
};
struct TextList {    /* its destructor is 0x800cadb0 */
    int x0[0x21];
    ListEntry entry1, entry2, entry3, entry4, entry5, entry6;
    int x864[0x164];
    void Hide();
};
void TextList::Hide() {
    entry1.Hide();
    entry2.Hide();
    entry3.Hide();
    entry4.Hide();
    entry5.Hide();
    entry6.Hide();
}
