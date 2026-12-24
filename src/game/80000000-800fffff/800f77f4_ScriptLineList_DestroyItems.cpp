/* ScriptLineList_DestroyItems @ 800f77f4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
//CPP
#include "match/ctx.h"
/* Destroys the elements of a chain of blocks, last element first (destructor 800f6ca4), then the next block. */
struct ScriptLine {
    char d[0x18];
    ~ScriptLine();
};
struct Block {
    ScriptLine *elems;
    Block *next;
    char p8[8];
    u32 n;
};
extern "C" void ScriptLineList_DestroyItems(Block *b) {
    while (b->n) {
        b->n -= 1;
        b->elems[b->n].~ScriptLine();
    }
    if (b->next) {
        ScriptLineList_DestroyItems(b->next);
    }
}
