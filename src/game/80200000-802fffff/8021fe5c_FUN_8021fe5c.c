/* FUN_8021fe5c @ 8021fe5c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
/* Deleting destructor of a class without a destructor body of its own that holds an Entry_800640a4 at +0x1c
 * (see match/entry_dtor.h): runs the member's inlined destructor and frees the block when the flag is positive. */
#include "match/ctx.h"
#include "match/entry_dtor.h"

typedef struct O_8021fe5c {
    char p0[0x1c];
    Item_800641cc entry;
} O_8021fe5c;

O_8021fe5c *__dt__13Elem_8021fec4Fv(O_8021fe5c *self, s16 flags) {
    if (self != NULL) {
        Entry_800640a4_dtor(&self->entry);
        if (flags > 0) {
            fn_80268d78(self);
        }
    }
    return self;
}
