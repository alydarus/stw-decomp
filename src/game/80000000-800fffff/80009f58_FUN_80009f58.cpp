/* 80009f58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5BlockFv */
//CPP
#include "match/ctx.h"

/* pool block; the rest of the chain is freed before this block's items. Same layout as the repo's 80009fbc_fn_80009fbc.cpp (gama20000) */
struct Block {
    void *items;
    Block *next;
    Block *previous;
    unsigned int capacity, used;
    void Clear();    /* 0x80009fbc */
    ~Block();
};
Block::~Block() {
    Clear();
    if (next) delete next;
    operator delete(items);    /* 0x80268d78 */
}
