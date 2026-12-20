/* 800f7050 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__19LevelEntry4IteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* an entry of the list at +0x55c, which 800f335c goes through last; the four lists have classes of their own */
struct LevelEntry4 {
    int x0[4];
    char name[0x80];
    char x90[2];
    u8 x92;
};
/* a growing list, kept in blocks */
struct LevelEntry4List {
    LevelEntry4 *data;
    LevelEntry4List *next;
    LevelEntry4List *prev;
    u32 room;
    u32 count;
};
struct LevelEntry4Iterator {
    LevelEntry4 *at;
    LevelEntry4 *before;
    LevelEntry4 *past;
    LevelEntry4List *prev;
    LevelEntry4List *next;
    void operator++();
};
void LevelEntry4Iterator::operator++() {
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
