/* fn800f77f4 @ 800f77f4  EXACT GC/2.7 -O4,s -str pool (worker H3) */
//CPP
#include "match/ctx.h"
/* Destroys the elements of a chain of blocks, last element first (destructor 800f6ca4), then the next block. */
struct Elem_801002e4 {
    char d[0x18];
    ~Elem_801002e4();
};
struct Block {
    Elem_801002e4 *elems;
    Block *next;
    char p8[8];
    u32 n;
};
extern "C" void fn_800f77f4(Block *b) {
    while (b->n) {
        b->n -= 1;
        b->elems[b->n].~Elem_801002e4();
    }
    if (b->next) {
        fn_800f77f4(b->next);
    }
}
