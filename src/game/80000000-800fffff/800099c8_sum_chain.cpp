/* 800099c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Capacity__7Pool<i>CFv */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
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
extern "C" u32 NumberRoom(const Pool<int> *pool) { return pool->Capacity(); }
