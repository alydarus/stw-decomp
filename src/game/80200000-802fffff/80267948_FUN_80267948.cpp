/* 80267948 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Blk_80267948Fv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
void operator delete(void *);    /* 0x80268d78 */
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct Blk_80267948 {
    void **data;
    Blk_80267948 *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x80267c58 */
    ~Blk_80267948();
};
Blk_80267948::~Blk_80267948() {
    Clear();
    if (next) delete next;
    delete data;
}
