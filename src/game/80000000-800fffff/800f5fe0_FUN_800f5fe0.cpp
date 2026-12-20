/* 800f5fe0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__15FakeIntIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct String { char *text; };
/* a number of the menu, vtable 0x8032322c */
struct FakeInt {
    String name;
    u8 value;
    int key;
    virtual void Set(u8 v);
};
/* a growing list, kept in blocks */
struct FakeIntList {
    FakeInt *data;
    FakeIntList *next;
    FakeIntList *prev;
    u32 room;
    u32 count;
};
struct FakeIntIterator {
    FakeInt *at;
    FakeInt *before;
    FakeInt *past;
    FakeIntList *prev;
    FakeIntList *next;
    void operator++();
};
void FakeIntIterator::operator++() {
    if (++at == past) {
        if (next && next->count) {
            before = next->data - 1;
            past = next->data + next->count;
            at = before + 1;
            prev = next->prev;
            next = next->next;
        } else {
            at = 0;
        }
    }
}
