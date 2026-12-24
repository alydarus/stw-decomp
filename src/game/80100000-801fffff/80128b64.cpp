/* 80128b64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80128b64__FP1A; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* 80128b64: picks a new target for an AI fighter: keeps the current one when it is in range and free, else searches twice
   through Tactics_NextFighter (far band first, then the near one), else walks the candidate list backwards.
   who() and dst() read entry i of the two parallel lists. */
typedef struct 
{
  char p0[0x5b];
  u8 max_muller_count;
} Cfg;
typedef struct 
{
  char p0[0x320];
  float dist_sq;
  char p324[0x1c];
  s8 muller_count_a;
  s8 muller_count_b;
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
  L health;
  char p314[0x274];
  Ch **enemies;
  char p58c[4];
  float *enemy_dist2;
  char p594[4];
  int enemy_count;
} W;
typedef struct 
{
  char p0[0x24];
  W *owner;
  char p28[4];
  Ch *target;
} A;
extern "C" Ch *Tactics_NextFighter(L *l, u8 *st, Ch *c);
extern "C" u8 fn_8012b0ac(A *a, Ch *c, float r);
extern "C" void fn_80125968(A *a, Ch *c, int k, float f);
inline static u8 full(A *a, Ch *c)
{
  u8 cap = a->owner->health.p->max_muller_count;
  u8 lim = (cap * 5) >> 1;
  u8 r;
  if ((c->muller_count_a >= cap) || (c->muller_count_b >= lim))
    r = 1;
  else
    r = 0;
  return r;
}

static inline Ch *who(A *a, int i) { return a->owner->enemies[i]; }
static inline float dst(A *a, int i) { return a->owner->enemy_dist2[i]; }
extern "C" int fn_80128b64(A *a)
{
  Ch *p;
  u8 st;
  if (a->target && a->target->dist_sq > 9.0f && a->target->dist_sq < 100.0f && !full(a, a->target))
  {
    u8 r = 0;
    if (a->target->f1 && a->target->f2)
      r = 1;
    if (r)
      return 1;
  }
  st = 0;
  p = 0;
  do
  {
    p = Tactics_NextFighter(&a->owner->health, &st, p);
    if (!p)
      break;
    if (p != a->target && fn_8012b0ac(a, p, 144.0f) && p->dist_sq > 36.0f && p->dist_sq < 100.0f && !full(a, p))
    {
      fn_80125968(a, p, 1, p->dist_sq);
      return 1;
    }
  }
  while (p);
  st = 0;
  p = 0;
  do
  {
    p = Tactics_NextFighter(&a->owner->health, &st, p);
    if (!p)
      break;
    if (p != a->target && fn_8012b0ac(a, p, 144.0f) && p->dist_sq > 9.0f && p->dist_sq < 100.0f && !full(a, p))
    {
      fn_80125968(a, p, 1, p->dist_sq);
      return 1;
    }
  }
  while (p);

    for (int i = a->owner->enemy_count - 1; i >= 0; i--) {
        Ch *x = who(a, i);
        if (x != a->target && fn_8012b0ac(a, x, 144.0f) && dst(a, i) > 9.0f && !full(a, x)) {
            fn_80125968(a, x, 1, dst(a, i));
            return 1;
        }
    }
    return 0;
}
