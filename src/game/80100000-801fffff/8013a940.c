/* 8013a940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013a940 */
#include "match/ctx.h"
typedef struct S
{
  void *x0;
  int x4;
  u8 x8;
  u8 x9;
  char pa[2];
  int xc;
  u32 x10;
} S;
typedef struct Q
{
  S s[10];
  u32 xc8;
  u32 xcc;
  u32 xd0;
  s8 xd4;
  u8 xd5;
  s8 xd6;
  char pd7;
} Q;
typedef struct L
{
  u8 x0;
  char p1[7];
  Q q;
  char pe0[0x11c - 0xe0];
  int x11c;
} L;
typedef struct M
{
  char p0[0x310];
  f32 *x310;
} M;
typedef struct N
{
  char p0[0x24];
  M *x24;
  char p28[0x74 - 0x28];
  f32 x74;
} N;
typedef struct O
{
  char p0[0x28];
  L *x28;
  char p2c[8];
  N *x34;
  char p38[0x84 - 0x38];
  f32 x84;
  char p88[4];
  int x8c;
  f32 x90;
} O;
extern f32 sda2_m6008;
inline static int has_(Q *q, int f)
{
  f = q->xcc & f;
  return f;
}

inline static int Cur_(Q *q)
{
  return has_(q, q->s[q->xd4].xc);
}

inline static S *Find_(Q *q)
{
  u8 again;
  do
  {
    again = 0;
    while (q->s[q->xd4].x8)
    {
      if ((++q->xd4) == 10)
        q->xd4 = 0;
      if (q->xd4 == q->xd6)
        return 0;
    }

    {
      S *e = &q->s[q->xd4];
      if (e->x10 & q->xd0)
      {
        again = 1;
        e->x8 = 1;
        e->xc = 1;
        e->x9 = 0;
        q->xd5--;
      }
      else
      {
        e->x10 |= q->xd0;
        if (!Cur_(q))
        {
          again = 1;
          if ((++q->xd4) == 10)
            q->xd4 = 0;
          if (q->xd4 == q->xd6)
            return 0;
        }
      }
    }
  }
  while (again);
  return &q->s[q->xd4];
}

inline static S *First_(Q *q, int m)
{
  q->xd4 = q->xd6;
  q->xd0 = m;
  return Find_(q);
}

inline static S *Next_(Q *q)
{
  {
    if ((++q->xd4) == 10)
      q->xd4 = 0;
    if (q->xd4 == q->xd6)
      return 0;
    return Find_(q);
  }
}

inline static void reset(O *o)
{
  N *n;
  o->x84 = o->x90 - sda2_m6008;
  n = o->x34;
  n->x74 = *n->x24->x310;
  o->x8c = 0;
}

void fn_8013a940(O *o)
{
  S *e;
  int new_var3;
  S *new_var2;
  O *new_var = o;
  new_var2 = First_(&o->x28->q, 0);
  for (e = new_var2; e; e = Next_(&o->x28->q))
  {
    switch (e->xc)
    {
      break;
      case 0x2000:
        if ((o->x8c == 5) && (1 == o->x28->x11c))
      {
        reset(o);
      }
        if (o->x8c > 5)
      {
        o = new_var;
      }
        break;

      case 4:
        if ((e->x4 <= 2) && (o->x8c == 5))
      {
        reset(o);
      }
        break;

    }

  }

}

