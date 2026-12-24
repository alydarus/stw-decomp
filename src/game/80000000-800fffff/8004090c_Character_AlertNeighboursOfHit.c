/* 8004090c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AlertNeighboursOfHit */
/* Field names: character_generated.h; neighbour_count, neighbours (8005d27c / 8005d87c: nearest first); ladder
   (801d6424 stores the ladder). */
#include "match/ctx.h"
#include "include/shared/character.h"
extern u32 D_8038ca98[];
extern void Order_Reaction_react(void *, Character *, int);
inline static u32 tb(int k)
{
  return D_8038ca98[(u8) k];
}

inline static int hostile(Character *e, Character *b)
{
  if (e->flags233.b1 || b->flags233.b1)
    return 0;
  return (tb(e->alliance_group) & (1 << b->alliance_group)) != 0;
}

inline static int idle(Character *e)
{
  u8 r = 0;
  if (!e->flags233.b1 && e->health.hp == 0) r = 1;
  return r;
}
inline static int busy(Character *e)
{
  u8 r = 0;
  if (((void *)e->ladder) && !e->flags56c.b2) r = 1;
  return r;
}
void Character_AlertNeighboursOfHit(Character *a, Character *b, int mode)
{
  s8 i; int k;
  if (mode == 3)
  {
    float dz, dx, dy, dz2, dx2, dy2;
    dy = a->pos.y - b->pos.y;
    dx = a->pos.x - b->pos.x;
    dz = a->pos.z - b->pos.z;
    dy2 = dy * dy;
    dx2 = dx * dx;
    dz2 = dz * dz;
    if (dx2 + dy2 + dz2 > 900.0f) return;
    if (dx2 + dz2 <= dy2) return;
    for (i = 0; (k = i) < a->nearby_count; i++)
    {
      Character *e = a->nearby.items[k];
      if ((1 << e->alliance_group) & tb(a->alliance_group)) continue;
      if (!((void *)e->reaction_table)) continue;
      if (!((void *)e->combat_mgr)) continue;
      if (!(u8)hostile(e, b)) continue;
      if (idle(e)) continue;
      if (busy(e)) continue;
      if (e->flags236.b7) continue;
      Order_Reaction_react(((void *)e->reaction_table), b, 4);
    }
  }
}
