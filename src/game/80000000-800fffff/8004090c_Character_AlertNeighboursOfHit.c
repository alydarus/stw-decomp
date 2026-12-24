/* 8004090c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_AlertNeighboursOfHit */
/* Field names: character_generated.h; neighbour_count, neighbours (8005d27c / 8005d87c: nearest first); ladder
   (801d6424 stores the ladder). */
#include "match/ctx.h"
typedef struct 
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
typedef struct E
{
  char p[0x14];
  float pos_x;
  float pos_y;
  float pos_z;
  char p20[0x232 - 0x20];
  u8 alliance_group;
  F8 f233;
  char p234[2];
  F8 f236;
  char p237[0x31a - 0x237];
  s16 health_hp;
  char p31c[0x548 - 0x31c];
  void *combat_mgr;
  char p54c[0x560 - 0x54c];
  void *reaction_table;
  void *ladder;
  char p568[4];
  F8 f56c;
  char p56d[3];
  struct E **neighbours;
  char p574[0x580 - 0x574];
  int neighbour_count;
} E;
extern u32 D_8038ca98[];
extern void Order_803311FC_react(void *, E *, int);
inline static u32 tb(int k)
{
  return D_8038ca98[(u8) k];
}

inline static int hostile(E *e, E *b)
{
  if (e->f233.a1 || b->f233.a1)
    return 0;
  return (tb(e->alliance_group) & (1 << b->alliance_group)) != 0;
}

inline static int idle(E *e)
{
  u8 r = 0;
  if (!e->f233.a1 && e->health_hp == 0) r = 1;
  return r;
}
inline static int busy(E *e)
{
  u8 r = 0;
  if (e->ladder && !e->f56c.a2) r = 1;
  return r;
}
void Character_AlertNeighboursOfHit(E *a, E *b, int mode)
{
  s8 i; int k;
  if (mode == 3)
  {
    float dz, dx, dy, dz2, dx2, dy2;
    dy = a->pos_y - b->pos_y;
    dx = a->pos_x - b->pos_x;
    dz = a->pos_z - b->pos_z;
    dy2 = dy * dy;
    dx2 = dx * dx;
    dz2 = dz * dz;
    if (dx2 + dy2 + dz2 > 900.0f) return;
    if (dx2 + dz2 <= dy2) return;
    for (i = 0; (k = i) < a->neighbour_count; i++)
    {
      E *e = a->neighbours[k];
      if ((1 << e->alliance_group) & tb(a->alliance_group)) continue;
      if (!e->reaction_table) continue;
      if (!e->combat_mgr) continue;
      if (!(u8)hostile(e, b)) continue;
      if (idle(e)) continue;
      if (busy(e)) continue;
      if (e->f236.a7) continue;
      Order_803311FC_react(e->reaction_table, b, 4);
    }
  }
}
