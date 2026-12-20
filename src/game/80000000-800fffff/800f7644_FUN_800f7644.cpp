/* 800f7644 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__19LevelEntry1IteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* an entry of the list at +0x548, which 800f335c goes through first; the four lists have classes of their own */
struct LevelEntry1 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
};
/* a growing list, kept in blocks */
struct LevelEntry1List {
    LevelEntry1 *data;
    LevelEntry1List *next;
    LevelEntry1List *prev;
    u32 room;
    u32 count;
};
struct LevelEntry1Iterator {
    LevelEntry1 *at;
    LevelEntry1 *before;
    LevelEntry1 *past;
    LevelEntry1List *prev;
    LevelEntry1List *next;
    void operator++();
};
void LevelEntry1Iterator::operator++() {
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
