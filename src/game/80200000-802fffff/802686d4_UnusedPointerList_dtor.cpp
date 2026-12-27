/* 802686d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17UnusedPointerListFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
extern "C" void Memory_Free(void *);
inline void operator delete(void *p) { Memory_Free(p); }
/* a growing list of pointers; a full block is followed by a bigger one. Five classes have the same code. */
struct UnusedPointerList {
    void **data;
    UnusedPointerList *next, *prev;
    u32 cap, used;
    void Clear();    /* 0x80268738 */
    ~UnusedPointerList();
};
UnusedPointerList::~UnusedPointerList() {
    Clear();
    if (next) delete next;
    delete data;
}
