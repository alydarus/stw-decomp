/* SwarmSlot_init @ 801ef66c  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee68c supplies the resource index and position. GC 801ef694 stores target and uid, 801ef86c checks attachment at +0x19. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

typedef struct Slot {
    Vec4 pos;
    Character *target;
    u32 uid;
    u8 resource_index;
    u8 attached : 1;
    u8 b1 : 1;
} Slot;

void SwarmSlot_init(Slot *slot, int resource_index) {
    slot->target = NULL;
    slot->resource_index = resource_index;
    slot->attached = 0;
    slot->b1 = 0;
}
