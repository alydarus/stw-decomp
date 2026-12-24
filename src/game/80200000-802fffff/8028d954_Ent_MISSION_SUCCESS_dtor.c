/* Ent_MISSION_SUCCESS_dtor @ 8028d954  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of entity type 74 (vtable 80340028): its own vtable, then the base Entity destructor (vtable 80316cf0,
   clears x8 and xc, as the C++ ~Entity in 8028d758) inlined with its own null test; freed (80268d78) when del > 0. */
#include "match/ctx.h"
#include "include/shared/entity.h"

extern const char D_80340028[];
extern const char D_80316CF0[];
void Memory_Free(void *);

static inline void Entity_destroy(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_80316CF0;
        e->x8 = NULL;
        e->parent = NULL;
    }
}

Entity *Ent_MISSION_SUCCESS_dtor(Entity *e, s16 del) {
    if (e != NULL) {
        e->vtbl = D_80340028;
        Entity_destroy(e);
        if (del > 0) {
            Memory_Free(e);
        }
    }
    return e;
}
