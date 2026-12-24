/* ShrineGlow_StartFade @ 80225de0 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) base + i*S + off left-assoc */
#include "match/shrine_glow.h"
extern f32 D_80339B84[];    /* how long each state lasts */
/* its high half is the size of the sprite */
static inline const u32 *VertexSize(const SpriteSlot *slot) { return &slot->block->vertex[slot->first].size; }
/* from the size it has now it shrinks to nothing */
void ShrineGlow_StartFade(ShrineGlow *glow) {
    SpriteSlot *slot = glow->slot[0];
    f32 duration;

    glow->start_size = *VertexSize(slot) >> 16;
    glow->next_strength = 0;
    glow->strength = 0;
    glow->state = 2;
    duration = D_80339B84[glow->state];
    glow->time_left = duration;
    glow->duration = duration;
    glow->ending = 1;
}
