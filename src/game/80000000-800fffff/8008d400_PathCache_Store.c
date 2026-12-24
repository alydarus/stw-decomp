/* 8008d400 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PathCache_Store; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
#include "match/ctx.h"
typedef struct Ent
{
  u16 x;
  u16 y;
  s16 start;
  u16 count : 10;
  u16 b20 : 1;
  u16 used : 1;
  u16 pad : 4;
} Ent;
typedef struct Cache
{
  Ent e[0x400];
  s16 data[0x554];
  s16 numEntries;
  s16 numData;
} Cache;
typedef struct P
{
  s16 v;
} P;
typedef struct Obj
{
  char p0[0xc];
  P d[47];
  s16 n;
} Obj;
extern Cache *sda_m7ebc;
extern Cache *sda_m7eb8;
void PathCache_CopyEntry(Cache *, s16, s16, Cache *);
void memset(void *, int, int);
inline static Ent *Find(Cache *c, int x, int y)
{
  u32 b;
  u32 a;
  int h;
  int idx;
  int i;
  Ent *e;
  Ent *e2;
  h = x + (y * 7);
  e = &c->e[h & 0x3ff];
  idx = h & 0x3ff;
  if (!e->used)
    return e;
  if ((e->x == x) && (e->y == y))
    return e;
  for (i = 1; i < 0x400; i++)
  {
    e2 = &c->e[(idx + i) & 0x3ff];
    if ((!e2->used) || ((e2->x == x) && (e2->y == y)))
    {
      if (!e->b20)
      {
        a = ((u32 *) e2)[0];
        b = ((u32 *) e2)[1];
        ((u32 *) e2)[0] = ((u32 *) e)[0];
        ((u32 *) e2)[1] = ((u32 *) e)[1];
        ((u32 *) e)[0] = a;
        ((u32 *) e)[1] = b;
        return e;
      }
      return e2;
    }
  }

  return e;
}

inline static int Insert(s16 x, s16 y, Obj *o)
{
  s16 k;
  s16 n = o->n;
  Cache *c = sda_m7ebc;
  Ent *e;
  int i;
  k = c->numData;
  if (((u32) (k + n)) >= 0x554)
    return 3;
  if (((u32) c->numEntries) >= 0x155)
    return 2;
  e = Find(c, x, y);
  if (e->used)
    return 4;
  e->start = k;
  e->x = x;
  e->y = y;
  e->used = 1;
  e->count = n;
  e->b20 = 0;
  {
    Obj *q = o;
    for (i = 1; i < (n - 1); i++)
    {
      c->data[k] = *((s16 *) (((char *) q->d) + (i * 2)));
      k++;
    }
  }

  c->numData = k;
  c->numEntries++;
  return 0;
}

void PathCache_Store(s16 x, s16 y, Obj * __restrict o)
{
  int r = Insert(x, y, o);
  if (r == 4)
  {
    PathCache_CopyEntry(sda_m7eb8, x, y, sda_m7ebc);
  }
  else
    if ((r == 2) || (r == 3))
  {
    Cache *t = sda_m7ebc;
    t->numEntries = 0;
    t->numData = 0;
    memset(t, 0, 0x2000);
    t = sda_m7ebc;
    sda_m7ebc = sda_m7eb8;
    sda_m7eb8 = t;
    Insert(x, y, o);
  }
}

