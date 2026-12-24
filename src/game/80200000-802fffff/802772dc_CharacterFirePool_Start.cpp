/* 802772dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFirePool_Start */
//CPP
#include "match/ctx.h"

/* Starts the next free item of a pool. The handle that says which effect it is (type, id, pool) is built here and
   returned by value, as in the other pools (8027abcc, 80242a4c).
   The id is stored as an unsigned halfword and goes out signed: lhz at 0x80277350, extsh at 0x80277358. */
struct Item { char p0[0xe]; unsigned short id; };
struct Handle { int type; int id; void *pool; };
extern "C" void CharacterFireEffect_Start(Item *, int, void *, void *);
struct Pool {
    int x0; int cap; int count; int xc; Item **items;
};
extern "C" Handle CharacterFirePool_Start(Pool *o, int a, void *b, void *c) {
    Handle h;
    h.type = -1;
    h.id = 0;
    h.pool = 0;
    if (o->count < o->cap) {
        CharacterFireEffect_Start(o->items[o->count], a, b, c);
        h.id = (short)o->items[o->count]->id;
        h.pool = o;
        h.type = 12;
        o->count++;
    }
    return h;
}
