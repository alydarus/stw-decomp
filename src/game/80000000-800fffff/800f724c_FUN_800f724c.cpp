/* 800f724c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__19LevelEntry3IteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* an entry of the list at +0x520, which 800f335c goes through third; the four lists have classes of their own */
struct LevelEntry3 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
};
/* a growing list, kept in blocks */
struct LevelEntry3List {
    LevelEntry3 *data;
    LevelEntry3List *next;
    LevelEntry3List *prev;
    u32 room;
    u32 count;
};
struct LevelEntry3Iterator {
    LevelEntry3 *at;
    LevelEntry3 *before;
    LevelEntry3 *past;
    LevelEntry3List *prev;
    LevelEntry3List *next;
    void operator++();
};
void LevelEntry3Iterator::operator++() {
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
