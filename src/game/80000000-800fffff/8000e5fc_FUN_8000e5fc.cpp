/* 8000e5fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__5BlockFv */
//CPP
#include "match/ctx.h"
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }

/* pool block; the rest of the chain is freed before this block's items. Same layout as the repo's 8000e660_fn_8000e660.cpp (gama20000) */
struct Block_8000e660 {
    void *items;
    Block_8000e660 *next;
    Block_8000e660 *previous;
    unsigned int capacity, used;
    void Clear();    /* 0x8000e660 */
    ~Block_8000e660();
};
Block_8000e660::~Block_8000e660() {
    Clear();
    if (next) delete next;
    operator delete(items);    /* 0x80268d78 */
}
