/* Ent_SQUAD_ACT_TOGGLE_INVINCIBILITY_dtor @ 80272630  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor (vtable slot +0x7c) of the entity class with vtable 0x8033E958: stores its own vtable, runs the
 * inlined base destructors (0x8032b2b8 -> 0x80311d24 -> 0x80316cf0, see match/entity_dtor.h) and frees the
 * block when the flag is positive. */
#include "match/ctx.h"
#include "match/entity_dtor.h"

extern const char D_8033E958[];

Entity *Ent_SQUAD_ACT_TOGGLE_INVINCIBILITY_dtor(Entity *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = D_8033E958;
        SquadAct_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
