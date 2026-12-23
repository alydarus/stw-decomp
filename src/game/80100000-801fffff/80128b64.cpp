/* 80128b64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80128b64__FP1A */
//CPP
#include "match/ctx.h"

/* 80128b64: picks a new target for an AI fighter: keeps the current one when it is in range and free, else searches twice
   through fn_800a2594 (far band first, then the near one), else walks the candidate list backwards.
   who() and dst() read entry i of the two parallel lists. */
typedef struct 
{
  char p0[0x5b];
  u8 x5b;
} Cfg;
typedef struct 
{
  char p0[0x320];
  float x320;
  char p324[0x1c];
  s8 x340;
  s8 x341;
  char p342[0x10];
  u8 f0 : 1;
  u8 f1 : 1;
  u8 f2 : 1;
  u8 f3 : 5;
} Ch;
typedef struct 
{
  Cfg *p;
} L;
typedef struct 
{
  char p0[0x310];
  L x310;
  char p314[0x274];
  Ch **x588;
  char p58c[4];
  float *x590;
  char p594[4];
  int x598;
} W;
typedef struct 
{
  char p0[0x24];
  W *x24;
  char p28[4];
  Ch *x2c;
} A;
extern "C" Ch *fn_800a2594(L *l, u8 *st, Ch *c);
extern "C" u8 fn_8012b0ac(float r, A *a, Ch *c);
extern "C" void fn_80125968(A *a, Ch *c, int k, float f);
inline static u8 full(A *a, Ch *c)
{
  u8 cap = a->x24->x310.p->x5b;
  u8 lim = (cap * 5) >> 1;
  u8 r;
  if ((c->x340 >= cap) || (c->x341 >= lim))
    r = 1;
  else
    r = 0;
  return r;
}

static inline Ch *who(A *a, int i) { return a->x24->x588[i]; }
static inline float dst(A *a, int i) { return a->x24->x590[i]; }
extern "C" int fn_80128b64(A *a)
{
  Ch *p;
  u8 st;
  if (a->x2c && a->x2c->x320 > 9.0f && a->x2c->x320 < 100.0f && !full(a, a->x2c))
  {
    u8 r = 0;
    if (a->x2c->f1 && a->x2c->f2)
      r = 1;
    if (r)
      return 1;
  }
  st = 0;
  p = 0;
  do
  {
    p = fn_800a2594(&a->x24->x310, &st, p);
    if (!p)
      break;
    if (p != a->x2c && fn_8012b0ac(144.0f, a, p) && p->x320 > 36.0f && p->x320 < 100.0f && !full(a, p))
    {
      fn_80125968(a, p, 1, p->x320);
      return 1;
    }
  }
  while (p);
  st = 0;
  p = 0;
  do
  {
    p = fn_800a2594(&a->x24->x310, &st, p);
    if (!p)
      break;
    if (p != a->x2c && fn_8012b0ac(144.0f, a, p) && p->x320 > 9.0f && p->x320 < 100.0f && !full(a, p))
    {
      fn_80125968(a, p, 1, p->x320);
      return 1;
    }
  }
  while (p);

    for (int i = a->x24->x598 - 1; i >= 0; i--) {
        Ch *x = who(a, i);
        if (x != a->x2c && fn_8012b0ac(144.0f, a, x) && dst(a, i) > 9.0f && !full(a, x)) {
            fn_80125968(a, x, 1, dst(a, i));
            return 1;
        }
    }
    return 0;
}
