/* 80009f58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5BlockFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* pool block; the rest of the chain is freed before this block's items. Same layout as the repo's 80009fbc_fn_80009fbc.cpp (gama20000) */
struct Block_80009fbc {
    void *items;
    Block_80009fbc *next;
    Block_80009fbc *previous;
    unsigned int capacity, used;
    void Clear();    /* 0x80009fbc */
    ~Block_80009fbc();
};
Block_80009fbc::~Block_80009fbc() {
    Clear();
    if (next) delete next;
    operator delete(items);    /* 0x80268d78 */
}
