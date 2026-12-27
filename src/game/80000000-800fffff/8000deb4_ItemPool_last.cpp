/* 8000deb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func last__1NCFv */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

struct E { char d[0x58]; };
struct ItemPool { E *data; ItemPool *next; int b; unsigned cap; unsigned used; 
    E *last() const {
        if (used == cap) {
            if (next && next->used) return next->last();
        }
        return &data[used - 1];
    }
};
/* one caller, so that the compiler writes the member function out */
E *Use(const ItemPool *n) { return n->last(); }
