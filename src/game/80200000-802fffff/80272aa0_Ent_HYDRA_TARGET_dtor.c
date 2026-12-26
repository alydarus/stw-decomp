/* Ent_HYDRA_TARGET_dtor @ 80272aa0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033F2B8: stores its own vtable, runs the
 * inlined base destructors (0x8033a0b0 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
#include "match/ctx.h"
#include "match/entity_dtor.h"

extern const char __vt__10D_8033f2b8[];

Entity *Ent_HYDRA_TARGET_dtor(Entity *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = __vt__10D_8033f2b8;
        Entity_8033a0b0_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
