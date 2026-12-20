/* 800f6514 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__16FakeBoolIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct String { char *text; };
/* a switch of the menu, vtable 0x80323220 */
struct FakeBool {
    String name;
    u8 value;
    int key;
    virtual void Set(u8 v);
};
/* a growing list, kept in blocks */
struct FakeBoolList {
    FakeBool *data;
    FakeBoolList *next;
    FakeBoolList *prev;
    u32 room;
    u32 count;
};
struct FakeBoolIterator {
    FakeBool *at;
    FakeBool *before;
    FakeBool *past;
    FakeBoolList *prev;
    FakeBoolList *next;
    void operator++();
};
void FakeBoolIterator::operator++() {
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
