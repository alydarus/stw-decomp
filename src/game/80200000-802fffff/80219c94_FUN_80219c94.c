/* FUN_80219c94 @ 80219c94  EXACT with GC/2.7 -O4,s (variant inlinecr) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class derived from Entry_800640a4 (vtable pointer at +8, see match/entry_dtor.h):
 * stores its own vtable 0x80339948, runs the inlined Entry and Item destructors and frees the block when the
 * flag is positive. */
#include "match/ctx.h"
#include "match/entry_dtor.h"

extern const char D_80339948[];

Item_800641cc *__dt__14Model_80339948Fv(Item_800641cc *self, s16 flags) {
    if (self != NULL) {
        self->vtbl = D_80339948;
        Entry_800640a4_dtor(self);
        if (flags > 0) {
            fn_80268d78(self);
        }
    }
    return self;
}
