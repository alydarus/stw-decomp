/* Ent_UNKNOWN_86_vm31 @ 8028da58  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of entity type 86 (vtable 8033FF08): its own vtable, then the base Entity destructor (vtable 80316cf0,
   clears x8 and xc, as the C++ ~Entity in 8028d758) inlined with its own null test; freed (80268d78) when del > 0. */
#include "match/ctx.h"

typedef struct Entity {
    const void *vtbl;
    u16 x4, x6;
    void *x8, *xc;
} Entity;
extern const char D_8033FF08[];
extern const char D_80316CF0[];
void fn_80268d78(void *);

static inline void Entity_destroy(Entity *e) {
    if (e != NULL) {
        e->vtbl = D_80316CF0;
        e->x8 = NULL;
        e->xc = NULL;
    }
}

Entity *fn_8028da58(Entity *e, s16 del) {
    if (e != NULL) {
        e->vtbl = D_8033FF08;
        Entity_destroy(e);
        if (del > 0) {
            fn_80268d78(e);
        }
    }
    return e;
}
