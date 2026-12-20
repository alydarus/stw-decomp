/* 8000dc38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Capacity__12Pool<5Entry>CFv */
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
    /* items that fit in this block and all that follow */
    u32 Capacity() const {
        if (next) return room + next->Capacity();
        return room;
    }
};
/* a user of the pool: makes the compiler keep the one copy that calls itself */
extern "C" u32 EntryRoom(const Pool<Entry> *pool) { return pool->Capacity(); }
