/* Ent_ACT_TOGGLE_INVINCIBILITY_dtor @ 80236110  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033CDC0: stores its own vtable, runs the
 * inlined base destructors (0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
#include "match/ctx.h"
#include "match/entity_dtor.h"

extern const char __vt__10C_8033cdc0[];

Entity *Ent_ACT_TOGGLE_INVINCIBILITY_dtor(Entity *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = __vt__10C_8033cdc0;
        Entity_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
