/* 800666ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800666ac */
//CPP
#include "match/ctx.h"


typedef unsigned short u16;
typedef unsigned int u32;
struct Entity {
    int x0;
    u16 x4;
};
extern char D_8035b330[];    /* the entity manager */
extern "C" void EntityManager_trigger(void *manager, u32 id, Entity *);
extern "C" void Entity_trigger_self(Entity *e) {
    if (e->x4) EntityManager_trigger(D_8035b330, e->x4, e);
}
