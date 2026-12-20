/* 8004090c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8004090c */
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
  float x14;
  float x18;
  float x1c;
  char p20[0x232 - 0x20];
  u8 x232;
  F8 f233;
  char p234[2];
  F8 f236;
  char p237[0x31a - 0x237];
  s16 x31a;
  char p31c[0x548 - 0x31c];
  void *x548;
  char p54c[0x560 - 0x54c];
  void *x560;
  void *x564;
  char p568[4];
  F8 f56c;
  char p56d[3];
  struct E **x570;
  char p574[0x580 - 0x574];
  int x580;
} E;
extern u32 D_8038ca98[];
extern void fn_801d90c4(void *, E *, int);
inline static u32 tb(int k)
{
  return D_8038ca98[(u8) k];
}

inline static int hostile(E *e, E *b)
{
  if (e->f233.a1 || b->f233.a1)
    return 0;
  return (tb(e->x232) & (1 << b->x232)) != 0;
}

inline static int idle(E *e)
{
  u8 r = 0;
  if (!e->f233.a1 && e->x31a == 0) r = 1;
  return r;
}
inline static int busy(E *e)
{
  u8 r = 0;
  if (e->x564 && !e->f56c.a2) r = 1;
  return r;
}
void fn_8004090c(E *a, E *b, int mode)
{
  s8 i; int k;
  if (mode == 3)
  {
    float dz, dx, dy, dz2, dx2, dy2;
    dy = a->x18 - b->x18;
    dx = a->x14 - b->x14;
    dz = a->x1c - b->x1c;
    dy2 = dy * dy;
    dx2 = dx * dx;
    dz2 = dz * dz;
    if (dx2 + dy2 + dz2 > 900.0f) return;
    if (dx2 + dz2 <= dy2) return;
    for (i = 0; (k = i) < a->x580; i++)
    {
      E *e = a->x570[k];
      if ((1 << e->x232) & tb(a->x232)) continue;
      if (!e->x560) continue;
      if (!e->x548) continue;
      if (!(u8)hostile(e, b)) continue;
      if (idle(e)) continue;
      if (busy(e)) continue;
      if (e->f236.a7) continue;
      fn_801d90c4(e->x560, b, 4);
    }
  }
}
