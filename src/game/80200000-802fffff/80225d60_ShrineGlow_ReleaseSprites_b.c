/* 80225d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_ReleaseSprites_b */
#include "match/shrine_glow.h"
extern void PageTable_RemoveUse(PageTable *, SpriteSlot *);
void ShrineGlow_ReleaseSprites_b(ShrineGlow *glow)
{
  SpriteSlot *slot;
  u32 i;
  for (i = 0; i < 2; i++)
  {
    slot = glow->slot[i];
    if (glow->slot[i]->block->vertex[slot->first].size != 0xffffffff)
    {
      slot->block->vertex[slot->first].size = 0xffffffff;
      PageTable_RemoveUse(&glow->store->pages, glow->slot[i]);
    }
  }
}
