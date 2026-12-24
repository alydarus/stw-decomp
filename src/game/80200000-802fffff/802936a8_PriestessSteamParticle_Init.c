/* 802936a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker CH (g) func PriestessSteamParticle_Init from t802936a8.c */
#include "match/sprite_block.h"
typedef struct { u8 pad[8]; char *p8; } C;
typedef struct { u8 pad[0x14]; u16 h14; } M;
typedef struct { u8 pad[0x14]; SpriteSlot *slot; } S;
u32 SpriteStore_AllocSprite(C *, int);
void SpriteSheet_GetFrameRect(const M *, int, SpriteUv *);
void PriestessSteamParticle_Init(S *s, C *c, const M *m) {
    u32 id = SpriteStore_AllocSprite(c, m->h14);
    SpriteSlot *slot = (SpriteSlot *)(*(char **)(c->p8 + (id >> 16) * 32 + 0x18) + (id & 0xffff) * 8);
    SpriteSheet_GetFrameRect(m, 0, SpriteUvAt(slot, 0));
    s->slot = slot;
}
