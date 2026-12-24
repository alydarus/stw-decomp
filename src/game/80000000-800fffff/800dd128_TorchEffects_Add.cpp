/* 800dd128 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TorchEffects_Add */
//CPP
#include "match/ctx.h"

/* Starts the next free item of a pool. The handle that says which effect it is (type, id, pool) is built here and
   returned by value, as in the other pools (8027abcc, 80242a4c). */
typedef unsigned char u8;
struct Pickup;
struct Handle { int type; int id; void *pool; };
extern "C" int TorchEffect_Start(Pickup *, const void *pos, f32 scale);
struct Pool {
    char p0[4]; u8 cap; u8 count; char p6[6]; Pickup **items;
};
extern "C" Handle TorchEffects_Add(Pool *o, const void *pos, f32 scale) {
    Handle h;
    h.type = -1;
    h.id = 0;
    h.pool = 0;
    if (o->count < o->cap) {
        h.id = TorchEffect_Start(o->items[o->count], pos, scale);
        o->count++;
        h.pool = o;
        h.type = 6;
    }
    return h;
}
