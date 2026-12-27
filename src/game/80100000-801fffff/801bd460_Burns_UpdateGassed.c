/* 801bd460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_UpdateGassed; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* T is the Burn and O the Burns of 801bda40 / 801bde3c (170 entries, then count). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
#include "include/sound.h"
typedef struct 
{
  Character *who;
  void *by;
  f32 start;
  f32 end;
  f32 lit;
  int sound;
  u16 screamIn;
  struct Bits8 flags;
  char p1b[5];
  FxHandle flame;
} T;
typedef struct 
{
  char p[MAX_CHARACTERS * 0x30 + 4];
  int silent;
} O;
extern f32 D_80360434[];
extern char *sda_m69c0;
extern void Burns_StopGassedEffects(O *, T *);
extern void Burns_RemoveAt(O *, int *);
extern int CharactersGassed_Start(char *, Character *);
extern void Character_TakeBurnDamage(Character *, int, void *, int);
extern void Activities_StartGassedCower(struct Bits8 *);
extern void FxHandle_update(FxHandle *, char *);
inline static int busy(Character *p)
{
  int r = 0;
  if ((p->flags5d0.b3 || (p->health.mode == 2)) || (p->health.mode == 3))
    r = 1;
  return r;
}

int Burns_UpdateGassed(O *o, T *t, int a)
{
  if (t->end < D_80360434[0] || !(WHOLE_BYTE(t->who->flags239) & 1))
  {
    Burns_StopGassedEffects(o, t);
    Burns_RemoveAt(o, &a);
    return 0;
  }
  if ((-1) == t->sound)
  {
    t->sound = CharactersGassed_Start(0xc4 + sda_m69c0, t->who);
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
  if (!t->who->flags233.b1)
  {
    if (t->flags.b4 && (t->lit <= D_80360434[0]))
    {
      t->lit = 1.0f + D_80360434[0];
      Character_TakeBurnDamage(t->who, (short) t->screamIn, t->by, 0);
      t->flags.b5 = 1;
      if (((f32) t->screamIn) > 21.0f)
        t->screamIn = 0x15;
    }
    if (t->flags.b5)
    {
      Character *p;
      if ((((!((u8) busy(t->who))) && (!t->who->state30c.b0)) && (!t->who->state30c.b2)) && (!t->who->flags234.b0))
      {
        t->flags.b5 = 0;
        p = t->who;
        p->activity.data.flags.half.f1 = 1;
        p->activity.data.flags.half.f4 = 1;
        p->activity.data.flags.half.f11 = 1;
        Activities_StartGassedCower(&t->who->activity.data.flags.byte.hi);
      }
    }
  }
  if (t->flame.def)
    FxHandle_update(&t->flame, 0x14 + ((char *) t->who));
  return 1;
}

