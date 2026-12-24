/* 802686d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Blk_802686d4Fv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct Blk_802686d4 {
    void **data;
    Blk_802686d4 *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x80268738 */
    ~Blk_802686d4();
};
Blk_802686d4::~Blk_802686d4() {
    Clear();
    if (next) delete next;
    delete data;
}
