/* SejanusTeleportEffect_dtor @ 8023c6f8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class without a destructor body of its own that holds an Entry_800640a4 at +0x18
 * (see match/entry_dtor.h): runs the member's inlined destructor and frees the block when the flag is positive. */
#include "match/ctx.h"
#include "match/entry_dtor.h"

typedef struct O_8023c6f8 {
    char p0[0x18];
    StaticModel entry;
} O_8023c6f8;

O_8023c6f8 *__dt__21SejanusTeleportEffectFv(O_8023c6f8 *self, s16 flags) {
    if (self != NULL) {
        Entry_800640a4_dtor(&self->entry);
        if (flags > 0) {
            Memory_Free(self);
        }
    }
    return self;
}
