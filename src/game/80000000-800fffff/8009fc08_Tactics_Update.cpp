/* 8009fc08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_Update */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Update of the ring of eight places around a unit (o->x4): timers, then one place a frame (o->x44) is checked: a point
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
  float x8;
  float xc;
  int x10;
};
struct O {
  char p0[4];
  A *x4;
  char p8[0x18 - 8];
  float x18;
  float x1c;
  float x20;
  float x24;
  char p28[4];
  float x2c;
  u8 x30;
  s8 x31;
  char p32[0x40 - 0x32];
  u8 x40;
  char p41[3];
  u8 x44;
  char p45[0x64 - 0x45];
  Sl sl[8];
  float x104;
  float x108;
  float x10c;
  float x110;
  float x114;
  char p118[4];
  void *x11c;
  BF x120;
  char p121[0x128 - 0x121];
  void *x128;
};
extern "C" {
extern float D_80360434[3];
extern float sda_m7ea4;
extern void Tactics_PostNote40000(O *, int, int);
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
  o->x18 = o->x18 - dt;
  if (o->x11c) {
    float v = o->x20;
    float lim;
    if (o->x4->state30c.b0 || o->x4->state30c.b1) {
      o->x20 = 0.0f;
      o->x24 = 0.0f;
    } else {
      o->x20 = v + dt;
      o->x24 = o->x24 + dt;
    }
    lim = 0.1f * (float)o->x40;
    if (o->x20 >= lim && (o->x20 > 1.75f * lim || v < lim))
      Tactics_PostNote40000(o, 0, 0);
  } else {
    o->x20 = 0.0f;
  }
  if (o->x31 && !o->x4->state30c.b0) {
    o->x2c = o->x2c - dt;
    if (o->x2c <= 0.0f) {
      o->x30 = 0;
      if (o->x2c <= -1.0f) o->x31 = 0;
    }
  }
  if (o->x4->state30c.b3) {
    o->x1c = o->x1c + dt;
    if (o->x1c > 3.0f) {
      o->x1c = 2.0f;
      Tactics_NotifyLongBlock(o);
    }
  } else {
    o->x1c = 0.0f;
  }
  if (o->x114 > 0.0f) {
    A *a = o->x4;
    dz = a->at.z - o->x10c;
    dy = a->at.y - o->x108;
    dx = a->at.x - o->x104;
    if (a->char_type == 0) {
      u8 k = o->x44;
      if (o->sl[k].xc > 0.0f) {
        V4 off, p;
        V4 out;
        ring(&off, k, 1.5f + o->sl[k].x8);
        { V4 *ap = &a->at; set3(&p, ap->x + off.x, ap->y + off.y, ap->z + off.z); }
        p.w = w;
        if (Path_ClipMove(o->x4->path, o->x4->pos(), &p, &out.x) == 0) {
          k = o->x44;
          float r = 1.0f + o->sl[k].x8;
          if (r > 10.0f) OpenPlace__7TacticsFUcf(o, k, 2000.0f);
          else o->sl[k].x8 = r;
        }
      }
    }
    if (dx * dx + dy * dy + dz * dz > sda_m7ea4) {
      u8 i;
      o->x114 = o->x114 - dt;
      for (i = 0; (int)i < 8; i++) {
        if (o->sl[i].xc > 0.0f) {
          o->sl[i].xc = o->sl[i].xc - dt;
          if (o->sl[i].xc <= 0.0f) OpenPlace__7TacticsFUcf(o, i, 2000.0f);
        }
      }
    }
  }
  if (o->x11c) {
    if (!o->x128 || o->x120.b1) Tactics_RefreshAllGroups(o);
    else Tactics_RefreshGroup(o, (s8)o->x44, 0);
  }
  o->x44++;
  if ((int)o->x44 >= 8) o->x44 = 0;
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(A, AT(A, at, Shared_Character, pos) && AT(A, char_type, Shared_Character, char_type) && AT(A, state30c, Shared_Character, state30c) &&
    AT(A, path, Shared_Character, path));
