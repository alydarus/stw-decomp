/* 8013a940 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BeowulfTacticalModule_read_notes; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct S
{
  void *sender;
  int arg;
  u8 is_free;
  u8 flag;
  char pa[2];
  int type;
  u32 listeners;
} S;
typedef struct Q
{
  S s[10];
  u32 pending;
  u32 pump_mask;
  u32 pump_bit;
  s8 cursor;
  u8 live;
  s8 write;
  char pd7;
} Q;
typedef struct L
{
  u8 state;
  char p1[7];
  Q q;
  char pe0[0x11c - 0xe0];
  int melee_flag;
} L;
typedef struct N
{
  char p0[0x24];
  Character *owner;
  char p28[0x74 - 0x28];
  f32 near_dist;
} N;
typedef struct O
{
  char p0[0x28];
  L *manager;
  char p2c[8];
  N *steering;
  char p38[0x84 - 0x38];
  f32 time;
  char p88[4];
  int step;
  f32 limit;
} O;
extern const f32 sda2_m6008 = 3.0f;
inline static int has_(Q *q, int f)
{
  f = q->pump_mask & f;
  return f;
}

inline static int Cur_(Q *q)
{
  return has_(q, q->s[q->cursor].type);
}

inline static S *Find_(Q *q)
{
  u8 again;
  do
  {
    again = 0;
    while (q->s[q->cursor].is_free)
    {
      if ((++q->cursor) == 10)
        q->cursor = 0;
      if (q->cursor == q->write)
        return 0;
    }

    {
      S *e = &q->s[q->cursor];
      if (e->listeners & q->pump_bit)
      {
        again = 1;
        e->is_free = 1;
        e->type = 1;
        e->flag = 0;
        q->live--;
      }
      else
      {
        e->listeners |= q->pump_bit;
        if (!Cur_(q))
        {
          again = 1;
          if ((++q->cursor) == 10)
            q->cursor = 0;
          if (q->cursor == q->write)
            return 0;
        }
      }
    }
  }
  while (again);
  return &q->s[q->cursor];
}

inline static S *First_(Q *q, int m)
{
  q->cursor = q->write;
  q->pump_bit = m;
  return Find_(q);
}

inline static S *Next_(Q *q)
{
  {
    if ((++q->cursor) == 10)
      q->cursor = 0;
    if (q->cursor == q->write)
      return 0;
    return Find_(q);
  }
}

inline static void reset(O *o)
{
  N *n;
  o->time = o->limit - sda2_m6008;
  n = o->steering;
  n->near_dist = *((f32 *)n->owner->health.stats);
  o->step = 0;
}

void BeowulfTacticalModule_read_notes(O *o)
{
  S *e;
  int new_var3;
  S *new_var2;
  O *new_var = o;
  new_var2 = First_(&o->manager->q, 0);
  for (e = new_var2; e; e = Next_(&o->manager->q))
  {
    switch (e->type)
    {
      break;
      case 0x2000:
        if ((o->step == 5) && (1 == o->manager->melee_flag))
      {
        reset(o);
      }
        if (o->step > 5)
      {
        o = new_var;
      }
        break;

      case 4:
        if ((e->arg <= 2) && (o->step == 5))
      {
        reset(o);
      }
        break;

    }

  }

}

