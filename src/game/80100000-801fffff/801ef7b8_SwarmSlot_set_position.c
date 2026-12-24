/* SwarmSlot_set_position @ 801ef7b8  EXACT GC/2.7 -O4,s (passthru ['bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ee68c supplies the resource index and position. GC 801ef694 stores target and uid, 801ef86c checks attachment at +0x19. */
/* GC 801ef7b8..dc alternates loads and stores through f0, as in the original non-const signature. */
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

void SwarmSlot_set_position(Slot *slot, Vec4 *position) {
    slot->pos.x = position->x;
    slot->pos.y = position->y;
    slot->pos.z = position->z;
    slot->pos.w = position->w;
    slot->b1 = 1;
    slot->attached = 0;
}
