/* 8009fc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_Update */
/* Field names: o is the Health of include/shared/health.h; the names are those of its members */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Update of the ring of eight places around a unit (o->x4): timers, then one place a frame (o->next_group) is checked: a point
// in its direction, 1.5 further out than the place, must be in free sight of the unit, else the place moves out by 1.
// The position of the unit goes through pos(), as in 801e93f8: 8009fed4 is worked out before the argument in front of it.
// The w of the point is never set: the original stores f27 at 8009febc, before anything in the function loads it.
typedef unsigned char u8;
typedef signed char s8;
struct BF {
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
};
struct V4 {
  float x;
  float y;
  float z;
  float w;
};
struct A {
  char p0[0x14];
  V4 at;
  char p24[0xc4 - 0x24];
  int char_type;
  char pc8[0x30c - 0xc8];
  BF state30c;
  char p30d[0x450 - 0x30d];
  char path[4];
  float *pos() { return &at.x; }
};
struct Sl {
  char p[8];
  float distance;
  float time;
  int x10;
};
struct O {
  char p0[4];
  A *x4;
  char p8[0x18 - 8];
  float impact_eta;
  float block_held_time;
  float attack_timer;
  float time_since_clash;
  char p28[4];
  float muller_time_left;
  u8 muller_count_a;
  s8 muller_count_b;
  char p32[0x40 - 0x32];
  u8 retaliate_level;
  char p41[3];
  u8 next_group;
  char p45[0x64 - 0x45];
  Sl groups[8];
  float last_x;
  float last_y;
  float last_z;
  float x110;
  float block_time_left;
  char p118[4];
  void *member_count;
  BF flags120;
  char p121[0x128 - 0x121];
  void *farthest_attacker;
};
extern "C" {
extern float D_80360434[3];
float sda_m7ea4 = 2.89f;
extern void Tactics_NotifyAttackAllowed(O *, int, int);
extern void Tactics_NotifyLongBlock(O *);
extern u8 Path_ClipMove(void *, float *, V4 *, float *);
extern void OpenPlace__7TacticsFUcf(O *, u8, float);
extern void Tactics_RefreshAllGroups(O *);
extern void Tactics_RefreshGroup(O *, s8, int);
void Tactics_Update(O *o);
}
inline static float dir(u8 k)
{
  float s = (k & 4) ? (-1.0f) : (1.0f);
  return (k & 1) ? (0.70710671f * s) : ((k & 2) ? (s) : (0.0f));
}
static inline void set3(V4 *d, float x, float y, float z) { d->x = x; d->y = y; d->z = z; }
static inline void ring(V4 *d, u8 k, float r) {
    d->x = r * dir(k); d->y = 0.0f; d->z = r * dir((k + 2) & 7);
}
void Tactics_Update(O *o)
{
  float dx, dy, dz;
  float dt;
  float w; /* never set, see above */
  dt = D_80360434[1];
  o->impact_eta = o->impact_eta - dt;
  if (o->member_count) {
    float v = o->attack_timer;
    float lim;
    if (o->x4->state30c.b0 || o->x4->state30c.b1) {
      o->attack_timer = 0.0f;
      o->time_since_clash = 0.0f;
    } else {
      o->attack_timer = v + dt;
      o->time_since_clash = o->time_since_clash + dt;
    }
    lim = 0.1f * (float)o->retaliate_level;
    if (o->attack_timer >= lim && (o->attack_timer > 1.75f * lim || v < lim))
      Tactics_NotifyAttackAllowed(o, 0, 0);
  } else {
    o->attack_timer = 0.0f;
  }
  if (o->muller_count_b && !o->x4->state30c.b0) {
    o->muller_time_left = o->muller_time_left - dt;
    if (o->muller_time_left <= 0.0f) {
      o->muller_count_a = 0;
      if (o->muller_time_left <= -1.0f) o->muller_count_b = 0;
    }
  }
  if (o->x4->state30c.b3) {
    o->block_held_time = o->block_held_time + dt;
    if (o->block_held_time > 3.0f) {
      o->block_held_time = 2.0f;
      Tactics_NotifyLongBlock(o);
    }
  } else {
    o->block_held_time = 0.0f;
  }
  if (o->block_time_left > 0.0f) {
    A *a = o->x4;
    dz = a->at.z - o->last_z;
    dy = a->at.y - o->last_y;
    dx = a->at.x - o->last_x;
    if (a->char_type == 0) {
      u8 k = o->next_group;
      if (o->groups[k].time > 0.0f) {
        V4 off, p;
        V4 out;
        ring(&off, k, 1.5f + o->groups[k].distance);
        { V4 *ap = &a->at; set3(&p, ap->x + off.x, ap->y + off.y, ap->z + off.z); }
        p.w = w;
        if (Path_ClipMove(o->x4->path, o->x4->pos(), &p, &out.x) == 0) {
          k = o->next_group;
          float r = 1.0f + o->groups[k].distance;
          if (r > 10.0f) OpenPlace__7TacticsFUcf(o, k, 2000.0f);
          else o->groups[k].distance = r;
        }
      }
    }
    if (dx * dx + dy * dy + dz * dz > sda_m7ea4) {
      u8 i;
      o->block_time_left = o->block_time_left - dt;
      for (i = 0; (int)i < 8; i++) {
        if (o->groups[i].time > 0.0f) {
          o->groups[i].time = o->groups[i].time - dt;
          if (o->groups[i].time <= 0.0f) OpenPlace__7TacticsFUcf(o, i, 2000.0f);
        }
      }
    }
  }
  if (o->member_count) {
    if (!o->farthest_attacker || o->flags120.b1) Tactics_RefreshAllGroups(o);
    else Tactics_RefreshGroup(o, (s8)o->next_group, 0);
  }
  o->next_group++;
  if ((int)o->next_group >= 8) o->next_group = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(A, AT(A, at, Shared_Character, pos) && AT(A, char_type, Shared_Character, char_type) && AT(A, state30c, Shared_Character, state30c) &&
    AT(A, path, Shared_Character, path));
