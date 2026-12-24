/* Ent_ACT_RESURRECT_dtor @ 802082e0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x803380B8: stores its own vtable, runs the
 * inlined base destructors (0x803145bc -> 0x80311d24 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
#include "match/ctx.h"
#include "match/entity_dtor.h"

extern const char D_803380B8[];

Entity *Ent_ACT_RESURRECT_dtor(Entity *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = D_803380B8;
        Entity_803145bc_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
