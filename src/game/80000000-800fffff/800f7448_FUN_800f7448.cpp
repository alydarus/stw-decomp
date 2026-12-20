/* 800f7448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__19LevelEntry2IteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* an entry of the list at +0x534, which 800f335c goes through second; the four lists have classes of their own */
struct LevelEntry2 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
};
/* a growing list, kept in blocks */
struct LevelEntry2List {
    LevelEntry2 *data;
    LevelEntry2List *next;
    LevelEntry2List *prev;
    u32 room;
    u32 count;
};
struct LevelEntry2Iterator {
    LevelEntry2 *at;
    LevelEntry2 *before;
    LevelEntry2 *past;
    LevelEntry2List *prev;
    LevelEntry2List *next;
    void operator++();
};
void LevelEntry2Iterator::operator++() {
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
