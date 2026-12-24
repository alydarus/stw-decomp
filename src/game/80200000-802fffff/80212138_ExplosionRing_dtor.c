/* ExplosionRing_dtor @ 80212138  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class without a destructor body of its own that holds an Entry_800640a4 at +0x20
 * (see match/entry_dtor.h): runs the member's inlined destructor and frees the block when the flag is positive. */
#include "match/ctx.h"
#include "match/entry_dtor.h"

typedef struct O_80212138 {
    char p0[0x20];
    StaticModel entry;
} O_80212138;

O_80212138 *__dt__13ExplosionRingFv(O_80212138 *self, s16 flags) {
    if (self != NULL) {
        Entry_800640a4_dtor(&self->entry);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
