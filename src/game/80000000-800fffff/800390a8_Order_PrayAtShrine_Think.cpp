/* 800390a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Think__18Order_PrayAtShrineFv */
/* Field names: squad_filter (8002eb34); power_delay: the shrine gives power each time it runs out; the sound: sample, def, channel (801806ac) */
/* Field names: activity, order_cur, progress (character_generated.h); order_default (80044474); input (8005686c);
   active (8005bf10 / 8005c168); id (80065bf4). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"

typedef struct 
{
  Bits8 f0;
  char p1[11];
} Pad;
extern "C" Pad D_80385940[];
extern "C" Pad D_80385970[];
extern "C" float D_80360434[];
extern "C" float sda2_m7c70;
extern "C" { extern const float sda2_m7bc0 = 0.15f; }
struct K { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual void d52(); virtual void d53(); virtual void d54(); virtual void d55(); virtual void d56(); virtual void d57(); virtual void d58(); virtual void d59(); virtual void d60(); virtual void d61(); virtual void d62(); virtual void d63(); virtual u8 CanUse(void *); };
typedef struct Order Order;
typedef struct Pl
{
  int *x0;
  int x4;
} Pl;
#include "include/sound.h"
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
  FxHandle sound;
};
extern "C" void Entity_trigger_target_as_self(Order *);
extern "C" void Character_SetOrder(Character *, void *, int);
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
extern "C" void FxHandle_play(FxHandle *, char *);
extern "C" u8 Ent_SHRINE_HasPower(K *);
extern "C" void Ent_SHRINE_GivePower(K *, Character *);
extern "C" void Activities_StopPray(ActivityData *);
extern "C" void Activities_StartPray(ActivityData *, K *);
inline static void inl(Order *a)
{
  Character *o;
  a->b1c_1 = 0;
  o = a->owner;
  if (a->squad_filter)
    o->flags239.b3 = 1;
  Entity_trigger_target_as_self(a);
  if ((!a->b1c_1) && (o->order_cur == a))
    Character_SetOrder(o, o->order_default, 1);
}

static inline u8 hmatch(SoundVoice *h, FxHandle *k)
{
  u8 r = 0;
  if (h->owner == k && h->sample == k->sample) {
    if (h->delay) r = 1;
    else if (h->ax && SoundVoice_IsPlaying(h)) r = 1;
    else r = 0;
  }
  return r;
}

extern "C" void Think__18Order_PrayAtShrineFv(Order *a)
{
  if (a->sound.def) {
    u8 ok;
    if (!a->sound.active) ok = 0;
    else if (a->sound.channel) {
      SoundVoice *h = a->sound.channel->voice;
      FxHandle *k = &a->sound;
      void *kv = a->sound.sample;
      ok = 0;
      if (k == h->owner && kv == h->sample) {
        if (h->delay || (h->ax && SoundVoice_IsPlaying(h))) ok = 1;
      }
    } else ok = 0;
    if (!ok) FxHandle_play(&a->sound, (char *)&a->owner->pos);
  }
  a->power_delay -= D_80360434[1];
  {
    Pl *p = *(Pl **)a->owner->progress->input;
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
        if (s->id != 0x6b && s->flags.half.f1) Activities_StartPray(s, a->shrine);
      }
    }
  }
}
