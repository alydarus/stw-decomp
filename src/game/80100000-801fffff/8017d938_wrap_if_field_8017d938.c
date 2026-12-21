/* wrap_if_field_8017d938 @ 8017d938  EXACT GC/2.7 -O4,s (wrap-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8017a848 passes "placed pickups" for the array at +0x20.
 * PickupManager at 0x8017a17c frees it through 0x8017d938. */
#include "match/ctx.h"

typedef struct {
    struct Pickup **item;
    u32 count;
} PickupPtrs;

void fn_80268d78(void *);

void fn_8017d938(PickupPtrs *array) {
    if (array->item) {
        fn_80268d78(array->item);
    }
    array->item = NULL;
    array->count = 0;
}
