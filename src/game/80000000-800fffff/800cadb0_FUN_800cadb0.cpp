/* 800cadb0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__8TextListFv */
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
    ~ListEntry() { Hide(); }
};
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* Free = 0x800d89cc */
struct Buffer {
    void *data;
    int count;
    void Free();
    ~Buffer() { Free(); }
};
struct Page {    /* destructor 0x800c24d4 */
    int x0[0xd];
    Buffer buffer;
    int x3c;
    ~Page() { buffer.Free(); }
};
struct TextList {
    int x0[0x11];
    Page page;
    ListEntry entry1, entry2, entry3, entry4, entry5, entry6;
    int x864[0x164];
    ~TextList();
};
TextList::~TextList() {}
