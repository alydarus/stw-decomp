/* array_alloc_ctor_8017d8e0 @ 8017d8e0  EXACT GC/2.7 -O4,s (alloc-fam) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 0x8017a848 passes "placed pickups" for the array at +0x20.
 * PickupManager at 0x8017a17c frees it through 0x8017d938. */
#include "match/ctx.h"

typedef struct {
    struct Pickup **item;
    u32 count;
} PickupPtrs;

extern char D_8032D600[];
extern char D_802FE888[];
void *fn_80268b30(s32, char *, char *, s32, s32);

void fn_8017d8e0(PickupPtrs *array, s32 count, const char *name) {
    array->item = fn_80268b30(count * sizeof(*array->item), D_8032D600, D_802FE888 + 0x203, 0x38, 4);
    array->count = count;
}
