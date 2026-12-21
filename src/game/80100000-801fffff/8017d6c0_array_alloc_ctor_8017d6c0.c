/* array_alloc_ctor_8017d6c0 @ 8017d6c0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8017a248 passes "queued pickup ptrs" and fills the array at +0x38.
 * PickupManager at 0x8017a17c frees it through 0x8017d718. */
#include "match/ctx.h"

typedef struct {
    struct QueuedPickup **item;
    u32 count;
} QueuedPickupPtrs;

extern char D_8032D600[];
extern char D_802FE888[];
void *fn_80268b30(s32, char *, char *, s32, s32);

void fn_8017d6c0(QueuedPickupPtrs *array, s32 count, const char *name) {
    array->item = fn_80268b30(count * sizeof(*array->item), D_8032D600, D_802FE888 + 0x203, 0x38, 4);
    array->count = count;
}
