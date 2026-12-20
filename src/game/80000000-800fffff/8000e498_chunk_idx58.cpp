/* 8000e498 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __vc__12Pool<5Entry>FUi */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
/* one 0x58-byte entry of the pool */
struct Entry { char p0[0x58]; };
/* a chain of blocks; when one is full the next, twice as large, takes over */
template <class T> struct Pool {
    T *base;
    Pool *next;
    Pool *owner;
    u32 room;
    u32 count;
    T &operator[](u32 i) {
        if (i >= room) return (*next)[i - room];
        return base[i];
    }
};
/* a user of the pool: makes the compiler keep the one copy that calls itself */
extern "C" Entry *EntryAt(Pool<Entry> *pool, u32 i) { return &(*pool)[i]; }
