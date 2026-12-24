/* Ent_FORCE_PATHFIND_dtor @ 802271e0  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x80339E48: stores its own vtable, runs the
 * inlined base destructors (0x803301e8 -> 0x8031b858 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
#include "match/ctx.h"
#include "match/entity_dtor.h"

extern const char D_80339E48[];

Entity *Ent_FORCE_PATHFIND_dtor(Entity *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = D_80339E48;
        Entity_803301e8_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
