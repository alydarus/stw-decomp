/* 802683bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12Blk_802683bcFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct Blk_802683bc {
    void **data;
    Blk_802683bc *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x80268420 */
    ~Blk_802683bc();
};
Blk_802683bc::~Blk_802683bc() {
    Clear();
    if (next) delete next;
    delete data;
}
