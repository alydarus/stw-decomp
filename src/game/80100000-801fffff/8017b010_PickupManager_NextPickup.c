/* 8017b010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_NextPickup */
#include "match/ctx.h"
/* Returns the handle of the next usable entry after handle h, or 0. A handle is the index in the low half plus
   0x10000 (first table, placed) or 0x20000 (second table, dynamic).
   The index of the second table's helpers is 32-bit: PickupManager_IsSlotFree multiplies r4 as it comes (0x8017b210), and the
   game widens the u16 counter for it once per pass (clrlwi r29, r28 at 0x8017b09c). */
#include "match/pickup.h"
extern u8 Entity_is_enabled_with_parents(Pickup *);
extern u8 PickupManager_IsSlotFree(PickupManager *, u32);
static inline Pickup *second(PickupManager *o, u32 i) { return &o->dynamic[i]; }

u32 PickupManager_NextPickup(PickupManager *o, u32 h) {
    u16 i;
    u16 start = (u16)h + 1;
    if (h & 0x10000) {
        for (i = start; i < o->placed_count; i++) {
            if (o->placed[i] && Entity_is_enabled_with_parents(o->placed[i]) && o->placed[i]->attracted == 0) return 0x10000 | i;
        }
        start = 0;
    }
    for (i = start; i < o->dynamic_count; i++) {
        if (!PickupManager_IsSlotFree(o, i) && second(o, i)->attracted == 0) return 0x20000 | i;
    }
    return 0;
}
