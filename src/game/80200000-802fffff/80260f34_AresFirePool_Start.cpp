/* 80260f34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_Start */
//CPP
#include "match/ctx.h"

/* Starts the next free item of a pool. The handle that says which effect it is (type, id, pool) is built here and
   returned by value, as in the other pools (8027abcc, 80242a4c). */
struct Item { char p0[0xc4]; short id; };
struct Handle { int type; int id; void *pool; };
extern "C" void AresFireEffect_Start(Item *, void *, int, void *);
struct Pool {
    int x0; int cap; int count; int xc; Item **items;
};
extern "C" Handle AresFirePool_Start(Pool *o, void *at, int kind, void *owner) {
    Handle h;
    h.type = -1;
    h.id = 0;
    h.pool = 0;
    if (o->count < o->cap) {
        AresFireEffect_Start(o->items[o->count], at, kind, owner);
        h.id = o->items[o->count]->id;
        h.pool = o;
        h.type = 12;
        o->count++;
    }
    return h;
}
