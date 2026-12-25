/* 80144c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_longest_first */
#include "match/ctx.h"
#include "match/ctx.h"
struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
};
#include "match/melee_module.h"
extern float TargetModule_score_attack(TargetModule *, u8, AIAttackTable *);
inline static u8 chk(u16 h)
{
  u8 r = 0;
  if (((h & 1) || (h == 0)) || ((h & 4) != 4))
    r = 1;
  return r;
}

u8 MeleeModule_try_attack_longest_first(MeleeModule *o, AIAttackTable *t)
{
  u8 k;
  float d;
  u8 neg;
  o->flags79.b2 = 1;
  if (o->select_state == 1)
  {
    k = o->rolled_attack;
  }
  else
  {
    u8 c = t->order[o->walk_pos];
    k = c;
    if (c == o->rolled_attack)
    {
      k = t->order[0];
    }
  }
  if (chk(t->flags[k]))
  {
    if (!o->flags64.b5)
    {
      goto fail;
    }
    if (k != 9)
    {
      goto fail;
    }
  }
  d = TargetModule_score_attack(o->base.navigator, k, t);
  neg = d < 0.0f;
  if (neg)
  {
    d = -d;
  }
  if ((d < o->best_score) || (o->select_state == 1))
  {
    o->best_score = d;
    o->chosen_attack = k;
    o->flags79.b3 = neg;
    o->flags79.b4 = 1;
    o->attack_range = t->range[k];
    o->attack_impact_time = t->impact_time[k];
    if (d < 1.0000100135803223f)
    {
      return 1;
    }
    return 0;
  }
  fail:
  return 0;

}
