/* 801a855c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a855c */
#include "match/ctx.h"
/* fn_801a855c: build n random-pair entries (arr[i] avoids repeating arr[i-1]).
   Evidence: the else-branch retry loop is written out at function level because its counter k
   has its own saved register (li r27, 0 at 0x801a8844) while the pick2/pick1 inline counters share r18.
   arr comes from the newE() allocation helper (DOL keeps it in r23, below out/same). */
typedef struct R
{
  int x0;
} R;
extern R sda_m6630;
extern int fn_80206140(R *, int, int);
extern void *fn_80268b30(int, void *, char *, int, int);
extern char D_8032eab8[];
extern char D_80301058[];
typedef struct E
{
  int x0;
  int x4;
  int x8;
  int xc;
  int x10;
  int x14;
  int x18;
  int x1c;
  int x20;
  int x24;
  int x28;
  int x2c;
  int x30;
  int x34;
  int x38;
  int x3c;
} E;
typedef struct Q
{
  u16 a;
  u16 b;
  u16 c;
  u16 d;
} Q;
typedef struct X
{
  char p[0x124];
  Q x124;
  char p12c[0xc];
  Q x138;
} X;
inline static void pick2(int *d, int *pd, int i, int max)
{
  int k = 0;
  do
  {
    d[0] = fn_80206140(&sda_m6630, 0, max);
    d[1] = fn_80206140(&sda_m6630, 0, max);
  }
  while ((((i != 0) && (d[0] == pd[0])) && (d[1] == pd[1])) && ((++k) < 4));
}

inline static void pick1(int *d, int *pd, int i, int max)
{
  int k = 0;
  do
  {
    d[0] = fn_80206140(&sda_m6630, 0, max);
  }
  while (((i != 0) && (d[0] == pd[0])) && ((++k) < 4));
}

static inline E *newE(u32 n)
{
  E *a = 0;
  if (n)
    a = fn_80268b30(n * sizeof(E), D_8032eab8, D_80301058 + 0x17e, 0x38, 4);
  return a;
}
static inline u8 eq4(Q *p, Q *q)
{
  u8 r;
  u8 t;
  r = 0;
  t = 0;
  if (((p->a == q->a) && (p->c == q->c)) && (p->b == q->b))
    t = 1;
  if (t && (p->d == q->d))
    r = 1;
  return r;
}
void fn_801a855c(E **out, int unused, X *x, u16 n)
{
  E *e;
  E *p;
  int i;
  int k;
  u8 same;
  E *arr = newE(n);
  same = eq4(&x->x124, &x->x138);
  for (i = 0; i < n; i++)
  {
    e = &arr[i];
    p = &arr[i - 1];
    pick2(&e->x0, &p->x0, i, n - 1);
    pick2(&e->x8, &p->x8, i, n - 1);
    pick2(&e->x10, &p->x10, i, n - 1);
    pick2(&e->x18, &p->x18, i, n - 1);
    pick2(&e->x20, &p->x20, i, n - 1);
    if (same)
    {
      e->x28 = e->x20;
      e->x2c = e->x24;
    }
    else
    {
      k = 0;
      do
      {
        e->x28 = fn_80206140(&sda_m6630, 0, n - 1);
        e->x2c = fn_80206140(&sda_m6630, 0, n - 1);
      }
      while (i != 0 && e->x28 == p->x28 && e->x2c == p->x2c && ++k < 4);
    }
    pick2(&e->x30, &p->x30, i, n - 1);
    pick1(&e->x3c, &p->x3c, i, n - 1);
    pick1(&e->x38, &p->x38, i, n - 1);
  }
  *out = arr;
}
