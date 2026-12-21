/* wrap_if_field_8017d718 @ 8017d718  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8017a248 passes "queued pickup ptrs" and fills the array at +0x38.
 * PickupManager at 0x8017a17c frees it through 0x8017d718. */
#include "match/ctx.h"

typedef struct {
    struct QueuedPickup **item;
    u32 count;
} QueuedPickupPtrs;

void fn_80268d78(void *);

void fn_8017d718(QueuedPickupPtrs *array) {
    if (array->item) {
        fn_80268d78(array->item);
    }
    array->item = NULL;
    array->count = 0;
}
