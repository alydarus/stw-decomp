/* 8000ade4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pak_Close */
//CPP
#include "match/ctx.h"
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }

typedef unsigned int u32;
/* An opened pak file and the global list of them (r13-0x7844).  Same classes as 0x8000a760 and 0x8000da38. */
/* the name a file is looked up by; converts to the text it points to (out of line copy: 0x8000d750) */
struct Key { const char *text; operator const char *() const { return text; } };
struct Where { u32 offset, size; };
struct Entry { Key key; Where where; };
extern "C" void OwnedBuffer_dtor(Entry **table);    /* frees the table */
/* hash map; the destructor has the same shape as the one at 0x801008bc */
struct Map {
    u32 size;
    Entry *table;
    u32 x8;
    Key empty;
    Key deleted;
    Entry *at(u32 i) const { return &table[i]; }    /* out of line copy: 0x8000d214 */
    ~Map() {
        for (u32 i = 0; i < size; i++) {
            if (empty != at(i)->key && deleted != at(i)->key) at(i)->where.~Where();
            at(i)->key.~Key();
        }
        OwnedBuffer_dtor(&table);
    }
};
struct Names { char *text; Names *Clear(); };    /* 0x8000e85c */
struct PackedFile {    /* destructor 0x8000ba74 */
    char x0[0x1c];
    virtual void v0();
    u32 users;
    ~PackedFile();
};
struct Pak {
    PackedFile stream;
    Map map;
    Names names;
    ~Pak() { names.Clear(); }
};
struct PakNode { Pak pak; PakNode *prev, *next; };
struct PakIterator {
    PakNode *node;
    PakIterator(PakNode *n) : node(n) {}
    PakIterator(const PakIterator &o) : node(o.node) {}
    PakIterator &operator++() { node = node->next; return *this; }
};
extern "C" PakIterator PakList_Find(Pak *pak, const PakIterator &first, const PakIterator &last);    /* find */
struct PakList {
    PakNode *first, *last;
    PakIterator begin() { return first; }
    PakIterator end() { return 0; }
    PakIterator find(Pak *pak) { return PakList_Find(pak, begin(), end()); }
    PakIterator erase(const PakIterator &it);    /* out of line on Xbox: 0x1af530 */
};
extern PakList sda_m7844;
inline PakIterator PakList::erase(const PakIterator &it) {
    PakIterator next(it);
    ++next;
    if (first == it.node) {
        if (last == it.node) {
            last = 0;
            first = 0;
        } else {
            first = next.node;
            it.node->next->prev = 0;
        }
    } else if (last == it.node) {
        last = it.node->prev;
        it.node->prev->next = 0;
    } else {
        it.node->prev->next = next.node;
        it.node->next->prev = it.node->prev;
    }
    delete it.node;
    return next;
}
/* closes a pak file; not while it is in use */
extern "C" bool Pak_Close(Pak *pak) {
    if (pak->stream.users == 0) {
        sda_m7844.erase(sda_m7844.find(pak));
        return true;
    }
    return false;
}
