/* 800390a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_PrayAtShrine_Think */
/* Field names: squad_filter (8002eb34); power_delay: the shrine gives power each time it runs out; the sound: sample, def, channel (801806ac) */
/* Field names: activity, order_cur, progress (character_generated.h); order_default (80044474); input (8005686c);
   active (8005bf10 / 8005c168); id (80065bf4). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct 
{
  Bits8 f0;
  char p1[11];
} Pad;
extern "C" Pad D_80385940[];
extern "C" Pad D_80385970[];
extern "C" float D_80360434[];
extern "C" float sda2_m7c70;
extern "C" float sda2_m7bc0;
struct K { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual u8 CanUse(void *); };
typedef struct Order Order;
typedef struct Pl
{
  int *x0;
  int x4;
} Pl;
typedef struct PlayerProgress
{
  char p[0x2ec];
  Pl **input;
} PlayerProgress;
typedef struct H
{
  void *x0;
  char p4[0x78 - 4];
  void *link;
  char p7c[6];
  unsigned short active;
  unsigned int id;
} H;
struct Order
{
  char p[0x1c];
  u8 b1c_0 : 1;
  u8 b1c_1 : 1;
  u8 b1c_2 : 6;
  char p1d[3];
  Character *owner;
  char p24[0x50 - 0x24];
  unsigned int squad_filter;
  K *shrine;
  float power_delay;
  unsigned int sample;
  unsigned int def;
  u8 b64_0 : 1;
  u8 b64_1 : 7;
  char p65[3];
  H **channel;
};
extern "C" void Entity_trigger_self(Order *);
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" u8 fn_80264810(H *);
extern "C" void FxHandle_play(unsigned int *, char *);
extern "C" u8 Ent_SHRINE_HasPower(K *);
extern "C" void Ent_SHRINE_GivePower(K *, Character *);
extern "C" void Activities_StopPray(ActivityData *);
extern "C" void fn_80021a80(ActivityData *, K *);
inline static void inl(Order *a)
{
  Character *o;
  a->b1c_1 = 0;
  o = a->owner;
  if (a->squad_filter)
    o->flags239.b3 = 1;
  Entity_trigger_self(a);
  if ((!a->b1c_1) && (o->order_cur == a))
    Character_SetOrder(o, o->order_default, 1);
}

static inline u8 hmatch(H *h, unsigned int *k)
{
  u8 r = 0;
  if (h->link == k && h->id == *k) {
    if (h->active) r = 1;
    else if (h->x0 && fn_80264810(h)) r = 1;
    else r = 0;
  }
  return r;
}

extern "C" void Order_PrayAtShrine_Think(Order *a)
{
  if (a->def) {
    u8 ok;
    if (!a->b64_0) ok = 0;
    else if (a->channel) {
      H *h = *a->channel;
      unsigned int *k = &a->sample;
      unsigned int kv = a->sample;
      ok = 0;
      if (k == h->link && kv == h->id) {
        if (h->active || (h->x0 && fn_80264810(h))) ok = 1;
      }
    } else ok = 0;
    if (!ok) FxHandle_play(&a->sample, (char *)&a->owner->pos);
  }
  a->power_delay -= D_80360434[1];
  {
    Pl *p = *a->owner->progress->input;
    u8 r;
    if (p->x4 >= 0) {
      int i = *p->x0;
      r = 0;
      if (D_80385940[i].f0.b5 && D_80385970[i].f0.b5) r = 1;
    } else r = 0;
    if (!r || !Ent_SHRINE_HasPower(a->shrine) || !a->shrine->CanUse(a->owner)) {
      ActivityData *s = &a->owner->activity.data;
      if (s->id == 0x6b) Activities_StopPray(s);
      inl(a);
    } else {
      if (a->power_delay < sda2_m7c70) {
        Ent_SHRINE_GivePower(a->shrine, a->owner);
        a->power_delay = sda2_m7bc0;
      }
      {
        ActivityData *s = &a->owner->activity.data;
        if (s->id != 0x6b && s->flags.half.f1) fn_80021a80(s, a->shrine);
      }
    }
  }
}
