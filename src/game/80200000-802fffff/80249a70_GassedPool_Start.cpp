/* 80249a70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedPool_Start */
//CPP
#include "match/ctx.h"

/* Starts the next free item of a pool. The handle that says which effect it is (type, id, pool) is built here and
   returned by value, as in the other pools (8027abcc, 80242a4c).
   The last free item is kept for one kind only, the one in the global at r13-0x7708. */
struct Item { char p0[0x14]; int id; };
struct Handle { int type; int id; void *pool; };
extern char *sda13_m7708;
extern "C" void GassedEffect_Start(Item *, void *);
struct Pool {
    int x0; int cap; int count; int xc; Item **items;
};
extern "C" Handle GassedPool_Start(Pool *o, void *a) {
    Handle h;
    h.type = -1;
    h.id = 0;
    h.pool = 0;
    if (o->count < o->cap) {
        if (o->cap - o->count > 1 || a == sda13_m7708) {
            GassedEffect_Start(o->items[o->count], a);
            h.id = o->items[o->count]->id;
            h.pool = o;
            h.type = 10;
            o->count++;
        }
    }
    return h;
}
