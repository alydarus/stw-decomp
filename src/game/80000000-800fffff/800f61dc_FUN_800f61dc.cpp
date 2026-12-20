/* 800f61dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __pp__19SpriteBatchIteratorFv */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
typedef unsigned int u32;
struct VertexBlock;
/* the sprites of one texture (as in 800ee928) */
struct SpriteBatch {
    char p0[8];
    u16 vertexCount;
    char pa[2];
    VertexBlock *block;
};
/* a growing list, kept in blocks */
struct SpriteBatchList {
    SpriteBatch *data;
    SpriteBatchList *next;
    SpriteBatchList *prev;
    u32 room;
    u32 count;
};
struct SpriteBatchIterator {
    SpriteBatch *at;
    SpriteBatch *before;
    SpriteBatch *past;
    SpriteBatchList *prev;
    SpriteBatchList *next;
    void operator++();
};
void SpriteBatchIterator::operator++() {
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
