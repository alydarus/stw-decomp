/* 80128b64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TargetModule_find_free_target; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

/* 80128b64: picks a new target for an AI fighter: keeps the current one when it is in range and free, else searches twice
   through Tactics_NextFighter (far band first, then the near one), else walks the candidate list backwards.
   who() and dst() read entry i of the two parallel lists. */
typedef struct 
{
  char p0[0x24];
  Character *owner;
  char p28[4];
  Character *target;
} A;
extern "C" Character *Tactics_NextFighter(Health *l, u8 *st, Character *c);
extern "C" u8 TargetModule_is_free_target(A *a, Character *c, float r);
extern "C" void TargetModule_set_target(A *a, Character *c, int k, float f);
inline static u8 full(A *a, Character *c)
{
  u8 cap = a->owner->health.stats->max_muller_count;
  u8 lim = (cap * 5) >> 1;
  u8 r;
  if ((c->health.muller_count_a >= cap) || (c->health.muller_count_b >= lim))
    r = 1;
  else
    r = 0;
  return r;
}

static inline Character *who(A *a, int i) { return a->owner->enemies.items[i]; }
static inline float dst(A *a, int i) { return a->owner->enemy_dist2.items[i]; }
extern "C" int TargetModule_find_free_target(A *a)
{
  Character *p;
  u8 st;
  if (a->target && a->target->health.dist_sq > 9.0f && a->target->health.dist_sq < 100.0f && !full(a, a->target))
  {
    u8 r = 0;
    if (a->target->health.flags42.b1 && a->target->health.flags42.b2)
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
    if (p != a->target && TargetModule_is_free_target(a, p, 144.0f) && p->health.dist_sq > 36.0f && p->health.dist_sq < 100.0f && !full(a, p))
    {
      TargetModule_set_target(a, p, 1, p->health.dist_sq);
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
    if (p != a->target && TargetModule_is_free_target(a, p, 144.0f) && p->health.dist_sq > 9.0f && p->health.dist_sq < 100.0f && !full(a, p))
    {
      TargetModule_set_target(a, p, 1, p->health.dist_sq);
      return 1;
    }
  }
  while (p);

    for (int i = a->owner->enemy_count - 1; i >= 0; i--) {
        Character *x = who(a, i);
        if (x != a->target && TargetModule_is_free_target(a, x, 144.0f) && dst(a, i) > 9.0f && !full(a, x)) {
            TargetModule_set_target(a, x, 1, dst(a, i));
            return 1;
        }
    }
    return 0;
}
