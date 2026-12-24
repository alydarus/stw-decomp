/* 801bd460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_UpdateGassed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* T is the Burn and O the Burns of 801bda40 / 801bde3c (170 entries, then count). */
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
  char p0[0x233];
  struct F8 flags233;
  struct F8 flags234;
  char p235[0x239 - 0x235];
  u8 flags239;
  char p23a[0x24c - 0x23a];
  struct F8 activity;
  struct F8 activity_flags2;
  char p24e[0x30c - 0x24e];
  struct F8 state30c;
  char p30d[0x34c - 0x30d];
  int battle_mode;
  char p350[0x5d0 - 0x350];
  struct F8 flags5d0;
} A;
typedef struct 
{
  A *who;
  int by;
  f32 start;
  f32 end;
  f32 lit;
  int sound;
  u16 screamIn;
  struct F8 flags;
  char p1b[5];
  char flame[4];
  int flame_range;
} T;
typedef struct 
{
  char p[0x1fe4];
  int silent;
} O;
extern f32 D_80360434[];
extern char *sda_m69c0;
extern void Burns_StopGassedEffects(O *, T *);
extern void Burns_RemoveAt(O *, int *);
extern int fn_8024a568(char *, A *);
extern void Character_TakeBurnDamage(A *, int, int, int);
extern void Activities_StartGassedCower(struct F8 *);
extern void FxHandle_update(char *, char *);
inline static int busy(A *p)
{
  int r = 0;
  if ((p->flags5d0.a3 || (p->battle_mode == 2)) || (p->battle_mode == 3))
    r = 1;
  return r;
}

int Burns_UpdateGassed(O *o, T *t, int a)
{
  if (t->end < D_80360434[0] || !(t->who->flags239 & 1))
  {
    Burns_StopGassedEffects(o, t);
    Burns_RemoveAt(o, &a);
    return 0;
  }
  if ((-1) == t->sound)
  {
    t->sound = fn_8024a568(0xc4 + sda_m69c0, t->who);
    if (t->sound == (-1))
    {
      if (t->start < (D_80360434[0] - 0.5f))
      {
        Burns_StopGassedEffects(o, t);
        Burns_RemoveAt(o, &a);
        return 0;
      }
      return 1;
    }
    o->silent--;
  }
  if (!t->who->flags233.a1)
  {
    if (t->flags.a4 && (t->lit <= D_80360434[0]))
    {
      t->lit = 1.0f + D_80360434[0];
      Character_TakeBurnDamage(t->who, (short) t->screamIn, t->by, 0);
      t->flags.a5 = 1;
      if (((f32) t->screamIn) > 21.0f)
        t->screamIn = 0x15;
    }
    if (t->flags.a5)
    {
      A *p;
      if ((((!((u8) busy(t->who))) && (!t->who->state30c.a0)) && (!t->who->state30c.a2)) && (!t->who->flags234.a0))
      {
        t->flags.a5 = 0;
        p = t->who;
        p->activity.a1 = 1;
        p->activity.a4 = 1;
        p->activity_flags2.a3 = 1;
        Activities_StartGassedCower(&t->who->activity);
      }
    }
  }
  if (t->flame_range != 0U)
    FxHandle_update(t->flame, 0x14 + ((char *) t->who));
  return 1;
}

