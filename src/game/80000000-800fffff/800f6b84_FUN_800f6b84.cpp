/* 800f6b84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__14StringIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct String { char *text; };
/* a growing list, kept in blocks */
struct StringList {
    String *data;
    StringList *next;
    StringList *prev;
    u32 room;
    u32 count;
};
struct StringIterator {
    String *at;
    String *before;
    String *past;
    StringList *prev;
    StringList *next;
    void operator++();
};
void StringIterator::operator++() {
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
