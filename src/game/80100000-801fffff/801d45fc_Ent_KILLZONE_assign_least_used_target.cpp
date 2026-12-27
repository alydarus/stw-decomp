/* Ent_KILLZONE_assign_least_used_target @ 801d45fc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_KILLZONE_assign_least_used_target; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   801d4394 saves the target user count before incrementing it. 801d41a4 sets the limit to the minimum plus two.
   801d4394 uses +0x46 as the threshold above which the user count increases the weight.
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use.
   failed_count: Character +0x5fe, raised by 801d9bc8 each time 8012be0c returns 0.
   users (+0xa of a target entry) is what 801d388c lowers when the link lets go of the target. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned int U;
struct Listener
{
  virtual void notify(Character *target, void *time, float weight);
};
struct Ent_SHOOTER;
typedef struct KillzoneLink
{
  Character *owner;
  Character *target;
  Listener *listener;
  Ent_SHOOTER *shooter;
  char p10[8];
  Character *last_target;
  char p1c;
  u8 users_at_assignment;
} KillzoneLink;
typedef struct KillzoneTarget
{
  Character *character;
  char p4[6];
  u8 users;
  char pb;
  int Is(Character *id) const { return character == id; }
} KillzoneTarget;
typedef struct Ent_KILLZONE
{
  char p0[0x46];
  u8 user_threshold;
  u8 user_limit;
  float period;
  float time_left;
  char p50[KILLZONE_TARGETS - 0x50];
  KillzoneTarget &At(U i) { return targets[i]; }
  KillzoneTarget *targets;
  unsigned int target_count;
} Ent_KILLZONE;
extern "C" void Ent_KILLZONE_release_link_target(Ent_KILLZONE *, KillzoneLink *, int);
extern "C" void Ent_SHOOTER_set_target(Ent_SHOOTER *, Character *, void *, float);
inline static void assign(Ent_KILLZONE *killzone, KillzoneLink *link, unsigned int bi, void *arg)
{
  float f = 0.0f;
  KillzoneTarget *e = &killzone->At(bi);
  u8 h = killzone->user_threshold;
  u8 n = e->users;
  Character *k = e->character;
  link->target = k;
  link->users_at_assignment = n;
  if (n > h)
    f = (0.25f * ((float) ((int) (n - h)))) + 1.0f;
  if (link->listener)
  {
    if (k)
    {
      if (link->owner && (k != link->last_target))
        link->owner->failed_count = 0;
      link->listener->notify(k, arg, f);
    }
    else
    {
      link->listener->notify(0, arg, f);
    }
  }
  else
    if (k)
    Ent_SHOOTER_set_target(link->shooter, k, arg, f);
  else
    Ent_SHOOTER_set_target(link->shooter, 0, arg, f);
}

extern "C" void Ent_KILLZONE_assign_least_used_target(Ent_KILLZONE *killzone, KillzoneLink *link)
{
    u8 best;
    U bi;
    U i;
    if (link->owner && link->target && (!link->owner || link->owner->failed_count <= 2) && link->users_at_assignment < killzone->user_limit) {
        return;
    }
    best = 0xc8;
    bi = MAX_CHARACTERS;
    for (i = 0; i < killzone->target_count; i++) {
        KillzoneTarget *e;
        if (link->last_target && link->owner && (e = &killzone->At(i))->Is(link->last_target) && link->owner) {
            int used = link->owner->failed_count;
            int own = e->users;
            if (best > own + used) {
                best = own;
                best += used;
                bi = i;
            }
        } else if (best > killzone->At(i).users) {
            best = killzone->At(i).users;
            bi = i;
        }
    }
    if (bi == MAX_CHARACTERS) {
        return;
    }
    KillzoneTarget *e = &killzone->At(bi);
    if (killzone->At(bi).Is(link->target)) {
        if (!link->owner) return;
        if (link->owner->failed_count == 0) return;
        if (link->users_at_assignment >= killzone->user_threshold) return;
        if (e->users <= killzone->user_threshold) return;
    }
    if (link->target) {
        Ent_KILLZONE_release_link_target(killzone, link, link->owner ? link->owner->failed_count > 3 : 0);
    }
    if (killzone->period > 0.0f) {
        assign(killzone, link, bi, &killzone->time_left);
    } else {
        assign(killzone, link, bi, 0);
    }
    killzone->At(bi).users++;
}
