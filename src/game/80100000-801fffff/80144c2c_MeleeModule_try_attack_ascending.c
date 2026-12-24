/* 80144c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_ascending */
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
typedef struct 
{
  u8 x0;
  u8 count;
  char p2[0x2a - 2];
  u16 flags[10];
  u8 order[10];
  float range[10];
  float impact_time[10];
} T;
typedef struct 
{
  char p[0x30];
  void *targets;
  char p34[0x64 - 0x34];
  struct F8 flags64;
  char p65[0x78 - 0x65];
  u8 select_state;
  struct F8 flags79;
  u8 walk_pos;
  u8 chosen_attack;
  char p7c[4];
  float best_score;
  float attack_range;
  float attack_impact_time;
  s8 rolled_attack;
} O;
extern float TargetModule_score_attack(void *, u8, T *);
inline static u8 chk(u16 h)
{
  u8 r = 0;
  if (((h & 1) || (h == 0)) || ((h & 4) != 4))
    r = 1;
  return r;
}

u8 MeleeModule_try_attack_ascending(O *o, T *t)
{
  u8 k;
  float d;
  u8 neg;
  o->flags79.a2 = 1;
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
    if (!o->flags64.a5)
    {
      goto fail;
    }
    if (k != 9)
    {
      goto fail;
    }
  }
  d = TargetModule_score_attack(o->targets, k, t);
  neg = d < 0.0f;
  if (neg)
  {
    d = -d;
  }
  if ((d < o->best_score) || (o->select_state == 1))
  {
    o->best_score = d;
    o->chosen_attack = k;
    o->flags79.a3 = neg;
    o->flags79.a4 = 1;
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
