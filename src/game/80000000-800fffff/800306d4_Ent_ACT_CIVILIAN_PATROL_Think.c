/* Ent_ACT_CIVILIAN_PATROL_Think @ 800306d4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: stand_time: how long state 0 keeps the patrol going (80030d44 sets it anew for state 1); talk_delay: no new talk before it is over; gestures_left: gestures still to come in state 4 */
/* Field names: character_generated.h; neighbour_count, neighbours (8005d27c / 8005d87c: nearest first);
   panic_order_id (8006a218 finds the entity by this number); walk (800ed910 / 800edea0: walk to a place, last
   activity id and step); chat_heading, chat_manager, chat_pos, chatting (801d29f4 / 801d3184:
   ET_GENERIC_CHAT_MANAGER). */
/* Class: the loader switch of 80067ad0 sends entity type 164 to 8026fea0, which builds this class (vtable
   80313b5c); the Xbox build names type 164 ET_ACT_CIVILIAN_PATROL; its think tests the kind (+0x18) of its
   neighbours for the panic activity, 0x1e. Think: slot +0x120, the only activity call of 80043dc8, whose text is
   "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
typedef struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct 
{
  F8 f0;
  char p1[7];
  int id;
} S;
struct T;
typedef struct A
{
  char p0[0x14];
  V3 pos;
  char p20[0x234 - 0x20];
  F8 flags234;
  char p235;
  F8 flags236;
  char p237[0x24c - 0x237];
  S s;
  char p258[0x2d8 - 0x258];
  char walk[0x30c - 0x2d8];
  F8 state30c;
  char p30d[0x53c - 0x30d];
  struct T *order_cur;
  char p540[0x570 - 0x540];
  struct A **neighbours;
  char p574[0x580 - 0x574];
  int neighbour_count;
} A;
typedef struct T
{
  char p0[0x18];
  int type;
  char p1c[4];
  A *owner;
  char p24[0x90 - 0x24];
  unsigned panic_order_id;
  f32 stand_time;
  f32 talk_delay;
  u8 gestures_left;
  char p9d[3];
  char chat_pos[0x10];
  f32 chat_heading;
  int state;
  char pb8[4];
  u8 chatting;
  char pbd[3];
  void *chat_manager;
} T;
extern f32 D_80360434[];
extern char D_8035b330[];
extern A *sda_m7708;
extern f32 sda_m77c0;
extern int sda_m6630;
extern u8 Ent_GENERIC_CHAT_MANAGER_is_busy(void *);
extern u8 Ent_GENERIC_CHAT_MANAGER_play_one_liner(void *, void *);
extern u8 Ent_GENERIC_CHAT_MANAGER_begin_conversation(void *, A *, A *);
extern void EntityManager_trigger(char *, unsigned, A *);
extern void Ent_ACT_CIVILIAN_PATROL_SetState5(T *, A *);
extern u8 Walk_StepToWaypoint(char *, char *, int, f32);
extern void Ent_ACT_CIVILIAN_PATROL_SetState2(T *);
extern void Ent_ACT_CIVILIAN_PATROL_SetState4(T *);
extern void Ent_ACT_CIVILIAN_PATROL_SetState6(T *);
extern void Activities_StartSteerBase_v2(S *, f32, int);
extern int Rng_range(int *, int, int);
extern void Activities_StartStandWait(S *, int, int);
extern void Ent_ACT_CIVILIAN_PATROL_SetState0(T *);
extern void Ent_ACT_CIVILIAN_PATROL_WalkToTarget(T *, A *);
extern void Think__14Ent_ACT_PATROLFv(T *);
extern void Ent_ACT_CIVILIAN_PATROL_SetState1(T *);
inline static V4 *set3(V4 *d, f32 x, f32 y, f32 z)
{
  d->x = x;
  d->y = y;
  d->z = z;
  return d;
}

inline static f32 mag2(const V4 *v)
{
  return v->x * v->x + v->y * v->y + v->z * v->z;
}

inline static V4 *sub3(V4 *d, const A *a, const A *b)
{
  return set3(d, a->pos.x - b->pos.x, a->pos.y - b->pos.y, a->pos.z - b->pos.z);
}

/* ORIGINAL READS UNSET VALUE: near() copies d.w (never written) into e.w through copy4() (DOL lfs f4 from the d.w slot, 3 inlined copies) (fix for PC port: set d.w). */
inline static V4 *copy4(V4 *d, const V4 *s)
{
  d->x = s->x;
  d->y = s->y;
  d->z = s->z;
  d->w = s->w;
  return d;
}

inline static u8 near(T *t)
{
  V4 e;
  V4 d;
  return mag2(copy4(&e, sub3(&d, t->owner, sda_m7708))) < 255.0f;
}

inline static u8 busy(A *a)
{
  u8 r = 0;
  if (a->s.f0.a2 || a->s.f0.a1)
    r = 1;
  return r;
}

inline static u8 gone(A *a)
{
  u8 r = 0;
  if (a->state30c.a1 || a->state30c.a0)
    r = 1;
  return r;
}

inline static u8 tryo(T *o, T *t, A *a)
{
  u8 r;
  if (((o->talk_delay != 0.0f) || (o->state != 0)) || o->owner->flags236.a3)
  {
    r = 0;
  }
  else
  {
    Ent_ACT_CIVILIAN_PATROL_WalkToTarget(o, a);
    if ((D_80360434[0] > (30.0f + sda_m77c0)) && near(o))
    {
      t->chatting = (o->chatting = Ent_GENERIC_CHAT_MANAGER_begin_conversation(o->chat_manager, o->owner, a));
    }
    r = 1;
  }
  return r;
}


static inline A *Member(A *a, int k) { return a->neighbours[k]; }
static inline int count(A *a) { return a->neighbour_count; }
static inline void say(T *t)
{
        if ((D_80360434[0] > (30.0f + sda_m77c0)) && near(t))
        {
          t->chatting = Ent_GENERIC_CHAT_MANAGER_play_one_liner(t->chat_manager, t->owner);
          if (t->chatting)
            sda_m77c0 = D_80360434[0];
        }
}
static inline void check(T *t, A *b)
{
      if (b->state30c.a1 || b->state30c.a0)
      {
        EntityManager_trigger(D_8035b330, t->panic_order_id, t->owner);
      }
      else
      {
        T *c = b->order_cur;
        if ((c != 0) && (c->type == 0x1e))
        {
          if (near(t))
            EntityManager_trigger(D_8035b330, t->panic_order_id, t->owner);
          else
            Ent_ACT_CIVILIAN_PATROL_SetState5(t, b);
        }
      }
}
void Think__23Ent_ACT_CIVILIAN_PATROLFv(T *t)
{
  s8 i;
  int k;
  A *a;
  S *s;
  if (t->chatting)
  {
    t->chatting = Ent_GENERIC_CHAT_MANAGER_is_busy(t->chat_manager);
  }
  a = t->owner;
  if (!busy(a))
    return;
  if (a->flags234.a0)
    return;
  if (t->panic_order_id != 0)
  {
    for (i = 0; i < count(t->owner); i++)
    {
      A *b = Member(t->owner, i);
      check(t, b);
    }
  }
  switch (t->state)
  {
    case 3:
      if (Walk_StepToWaypoint(t->owner->walk, t->chat_pos, 0xe, 1.0f))
        Ent_ACT_CIVILIAN_PATROL_SetState2(t);
      break;
    case 2:
      s = &t->owner->s;
      if (s->id != 5)
        Activities_StartSteerBase_v2(s, t->chat_heading, 0);
      else if (s->f0.a2)
        Ent_ACT_CIVILIAN_PATROL_SetState4(t);
      break;
    case 5:
      s = &t->owner->s;
      if (s->id != 5)
        Activities_StartSteerBase_v2(s, t->chat_heading, 0);
      else if (s->f0.a2)
        Ent_ACT_CIVILIAN_PATROL_SetState6(t);
      break;
    case 6:
      a = t->owner;
      if (a->s.id != 0x6d)
        Activities_StartStandWait(&t->owner->s, Rng_range(&sda_m6630, 0x7a, 0x7b), 1);
      else if (a->s.f0.a2)
        Ent_ACT_CIVILIAN_PATROL_SetState0(t);
      break;
    case 4:
      a = t->owner;
      if (!a->s.f0.a2 && (a->s.id == 0x6d))
        break;
      if (t->chatting || t->gestures_left)
      {
        if (t->gestures_left)
          t->gestures_left--;
        Activities_StartStandWait(&t->owner->s, Rng_range(&sda_m6630, 0x106, 0x10b), 1);
      }
      else
      {
        Ent_ACT_CIVILIAN_PATROL_SetState0(t);
      }
      break;
    case 1:
      a = t->owner;
      if (a->s.id != 0x6d)
      {
        Activities_StartStandWait(&t->owner->s, Rng_range(&sda_m6630, 0xe6, 0xed), 1);
        say(t);
      }
      else if (a->s.f0.a2)
      {
        if (t->chatting)
          Activities_StartStandWait(&t->owner->s, Rng_range(&sda_m6630, 0xe6, 0xed), 1);
        else
          Ent_ACT_CIVILIAN_PATROL_SetState0(t);
      }
      break;
    case 0:
      if (t->talk_delay > D_80360434[1])
      {
        t->talk_delay -= D_80360434[1];
      }
      else
      {
        t->talk_delay = 0.0f;
        if (!t->owner->flags236.a3)
        {
          for (i = 0; i < count(t->owner); i++)
          {
            A *b = Member(t->owner, i);
            T *o = b->order_cur;
            if ((o != 0) && (o->type == 0x1d))
            {
              if (tryo(o, t, t->owner))
              {
                Ent_ACT_CIVILIAN_PATROL_WalkToTarget(t, b);
                return;
              }
            }
          }
        }
      }
      if (t->stand_time > D_80360434[1])
      {
        t->stand_time -= D_80360434[1];
        Think__14Ent_ACT_PATROLFv(t);
      }
      else
      {
        t->stand_time = 0.0f;
        if (t->owner->flags236.a3)
          Think__14Ent_ACT_PATROLFv(t);
        else
          Ent_ACT_CIVILIAN_PATROL_SetState1(t);
      }
      break;
    case 7:
      a = t->owner;
      if (!a->s.f0.a2 && (a->s.id == 0xcc))
        break;
      t->stand_time = 0.0f;
      Ent_ACT_CIVILIAN_PATROL_SetState1(t);
      break;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(S, AT(S, f0, Shared_ActivityData, flags) && AT(S, id, Shared_ActivityData, id));
SAME_LAYOUT(A, AT(A, pos, Shared_Character, pos) && AT(A, flags234, Shared_Character, flags234) && AT(A, p235, Shared_Character, flags235) &&
    AT(A, flags236, Shared_Character, flags236) && AT(A, s, Shared_Character, activity) && AT(A, walk, Shared_Character, walk_activity) &&
    AT(A, state30c, Shared_Character, state30c) && AT(A, order_cur, Shared_Character, order_cur) && AT(A, neighbours, Shared_Character, nearby.items) &&
    AT(A, neighbour_count, Shared_Character, nearby_count));
