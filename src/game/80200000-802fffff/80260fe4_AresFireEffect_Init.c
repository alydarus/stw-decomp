/* 80260fe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireEffect_Init */
#include "match/ares_fire_effect.h"
extern u32 SpriteStore_AllocSprite(SpriteStore *, u16);
static inline SpriteSlot *get(SpriteStore *store, u32 h) { return &store->group[h >> 16].slots[h & 0xffff]; }
void AresFireEffect_Init(AresFireEffect *effect, u16 id, SpriteStore *store, SpriteSheet *sheets) {
    u16 texture;
    int i;
    effect->id = id;
    effect->store = store;
    effect->sheets = sheets;
    texture = effect->sheets[0].texture;
    for (i = 0; i < 4; i++) {
        effect->smoke[i].slot = get(store, SpriteStore_AllocSprite(store, texture));
        effect->smoke[i].mote.start_life = 0;
        effect->smoke[i].slot->block->vertex[effect->smoke[i].slot->first].size = -1;
    }
    for (i = 0; i < 1; i++) {
        effect->flame[i].slot = get(store, SpriteStore_AllocSprite(store, effect->sheets[1].texture));
        effect->flame[i].mote.start_life = 0;
        effect->flame[i].slot->block->vertex[effect->flame[i].slot->first].size = -1;
    }
}
