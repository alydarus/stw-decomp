/* PriestessShieldRing_dtor @ 8021c244  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class derived from Entry_800640a4 (vtable pointer at +8, see match/entry_dtor.h):
 * stores its own vtable 0x80339990, runs the inlined Entry and Item destructors and frees the block when the
 * flag is positive. */
#include "match/ctx.h"
#include "match/entry_dtor.h"

extern const char __vt__19PriestessShieldRing[];

StaticModel *PriestessShieldRing_dtor(StaticModel *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = __vt__19PriestessShieldRing;
        Entry_800640a4_dtor(self);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
