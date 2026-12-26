/* 801c64e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__14Act64_LevitateFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90; radius, height, speed, angle and turn as in the constructor 801c5c08. */
//CPP
#include "match/ctx.h"

/* 801c64e0: swim update of a creature: decides from the water heights whether it is swimming, then steers and moves it.
   The state flags are bool bit-fields: the DOL stores the bool result at 801c662c without masking it to 8 bits first. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct BF
{
  bool a : 1;
  bool b : 1;
  bool c : 1;
  bool d : 1;
  bool e : 1;
  bool f : 1;
  bool g : 1;
  bool h : 1;
} BF;
typedef struct V4
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct P
{
  char p0[6];
  u16 uid;
  char p8[0x14 - 8];
  V4 pos;
  char p24[0x1ac - 0x24];
  int anim_id;
  char p1b0[0x1fc - 0x1b0];
  f32 spawn_y;
  char p200[0x224 - 0x200];
  f32 ground;
  char p228[0x30c - 0x228];
  BF state30c;
} P;
typedef struct O
{
  BF state;
  char p1[3];
  P *owner;
  char p8[8];
  P *target;
  u32 target_uid;
  f32 radius;
  f32 height;
  char p20[0x34 - 0x20];
  f32 speed_x;
  f32 speed_z;
  f32 accel_x;
  f32 accel_z;
  f32 angle;
  f32 turn;          /* a second */
  f32 turned;
  f32 time_left;     /* to the next change of course */
  f32 max_speed;
  BF flags;          /* a up in the air, b thrown back by a hit */
} O;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern float D_80360434[];
extern char sda_m6630;
f32 sda_m7d50 = 0.1f;
f32 sda_m7d4c = 0.8f;
f32 sda_m7d48 = 0.9f;
f32 sda_m7d44 = 0.95f;
extern "C" float Rng_float(void *);
extern "C" float fabsf_ptr(float *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Act64_Levitate_pick_turn_rate(O *);
extern "C" void Act64_Levitate_push_from_others(O *, V4 *);
extern "C" void hover_height__9HoverBaseFiPvii(O *, int, V4 *, int, int);
inline static f32 My_sqrtf(f32 x)
{
  const double _half = .5;
  const double _three = 3.0;
  if (x > 0.0f)
  {
    double guess = __frsqrte((double) x);
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    guess = (_half * guess) * (_three - ((guess * guess) * x));
    return (f32) (x * guess);
  }
  else
    if (x < 0.0)
  {
    return D_804782E0[0];
  }
  else
  {
    f32 tmp = x;
    int bits = *((int *) (&tmp));
    int cls;
    switch (bits & 0x7f800000)
    {
      case 0x7f800000:
        if (bits & 0x7fffff)
        cls = 1;
      else
        cls = 2;
        break;

      case 0:
        if (bits & 0x7fffff)
        cls = 5;
      else
        cls = 3;
        break;

      default:
        cls = 4;
        break;

    }

    if (cls == 1)
      return D_804782E0[0];
    return x;
  }
}

static inline void Sq(float *px) {
    float x = *px;
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        *px = (f32)(x * guess);
    } else if (x < 0.0) {
        *px = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) *px = D_804782E0[0];
    }
}
static inline void Set(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
inline static int rndi(float q)
{
  if (q >= 0.0f)
    return (int) (0.5f + q);
  return (int) (q - 0.5f);
}

inline static u8 valid(O *o)
{
  if (o->target == 0)
    return 0;
  if (o->target_uid != o->target->uid)
  {
    o->target = 0;
    return 0;
  }
  return 1;
}

/* true for the three swimming animations */
inline static bool isSwim(P *e) { int id = e->anim_id; return (id == 0x1a || id == 0x35 || id == 0xf5); }
extern "C" void Update__14Act64_LevitateFv(O *o)
{
  V4 pos;
  V4 d;
  V4 *pd = &d;
  P *e;
  f32 t, a, s, c, k, x, y, z, rx, rz, vx, vy, vz, wx, wy, wz, l, inv, nx, nz, sq, mx, my, mz;
  if (!valid(o) && o->flags.b)
  {
    o->flags.b = 0;
    o->time_left = -1.0f;
  }
  pos.x = o->owner->pos.x;
  pos.y = o->owner->pos.y;
  pos.z = o->owner->pos.z;
  pos.w = o->owner->pos.w;
  if (pos.y >= o->owner->spawn_y - 1.0f && pos.y > o->owner->ground &&
      (pos.y < 2.5f + o->owner->ground || (o->target != 0 && pos.y < 2.5f + o->target->ground)))
  {
    o->radius = 0.4f;
    if (0.4f < o->height)
      o->height = 0.4f;
    o->flags.a = isSwim(o->owner);
  }
  else
  {
    o->flags.a = 0;
  }
  if (o->flags.a)
  {
    if (o->flags.b)
    {
      o->turned = 0.0f;
      Act64_Levitate_pick_turn_rate(o);
    }
    if (o->time_left > 0.0f)
    {
      o->time_left = o->time_left - D_80360434[1];
    }
    else
    {
      o->time_left = 2.0f + 2.0f * Rng_float(&sda_m6630);
      Act64_Levitate_pick_turn_rate(o);
      o->max_speed = 1.0f + Rng_float(&sda_m6630);
      o->turned = 0.0f;
      if (o->flags.b)
      {
        o->flags.b = 0;
        o->owner->state30c.b = 0;
        o->owner->state30c.h = 1;
      }
    }
    t = o->turn * D_80360434[1];
    o->turned += fabsf_ptr(&t);
    if (!o->flags.b && o->turned > 1.5707964f)
      o->turn = 0.0f;
    a = o->turn * D_80360434[1] + o->angle;
    o->angle = a - 6.2831855f * (float)rndi(a / 6.2831855f);
    if (o->flags.b)
    {
      x = 0.0f;
      y = 0.0f;
      z = 6.0f;
    }
    else
    {
      x = 0.0f;
      z = 1.0f;
      y = 0.0f;
    }
    a = o->angle;
    s = cos(a);
    c = sin(a);
    k = sda_m7d50;
    rx = x * s + z * c;
    rz = x * -c + z * s;
    rx *= k;
    y *= k;
    rz *= k;
    vx = o->accel_x;
    vz = o->accel_z;
    vx += rx;
    vz += rz;
    vy = 0.0f;
    wx = o->speed_x;
    wy = 0.0f;
    vy += y;
    wz = o->speed_z;
    sq = vx * vx + vy * vy + vz * vz;
    if (My_sqrtf(sq) > 0.25f * o->max_speed)
    {
      Sq(&sq);
      inv = 1.0f / sq;
      vx *= inv;
      vy *= inv;
      vz *= inv;
      k = 0.25f * o->max_speed;
      vx *= k;
      vy *= k;
      vz *= k;
    }
    wx += vx;
    wy += vy;
    wz += vz;
    l = My_sqrtf(wx * wx + wy * wy + wz * wz);
    if (l > o->max_speed)
    {
      if (l > 4.0f * o->max_speed)
      {
        wx *= sda_m7d4c;
        wy *= sda_m7d4c;
        wz *= sda_m7d4c;
      }
      else if (l > 2.0f * o->max_speed)
      {
        wx *= sda_m7d48;
        wy *= sda_m7d48;
        wz *= sda_m7d48;
      }
      else
      {
        wx *= sda_m7d44;
        wy *= sda_m7d44;
        wz *= sda_m7d44;
      }
    }
    mx = wx * D_80360434[1];
    my = wy * D_80360434[1];
    mz = wz * D_80360434[1];
    pos.x += mx;
    pos.y += my;
    pos.z += mz;
    if (!o->flags.b)
      Act64_Levitate_push_from_others(o, &pos);
    e = o->owner;
    inv = D_80360434[1];
    inv = 1.0f / inv;
    {
      f32 dx = pos.x - e->pos.x;
      f32 dz = pos.z - e->pos.z;
      f32 dy = pos.y - e->pos.y;
      Set(pd, dx, dy, dz);
    }
    nx = pd->x * inv;
    nz = pd->z * inv;
    o->accel_x = nx - o->speed_x;
    o->accel_z = nz - o->speed_z;
    o->speed_x = nx;
    o->speed_z = nz;
  }
  hover_height__9HoverBaseFiPvii(o, 1, &pos, o->flags.b, 0);
  if (o->flags.b)
  {
    o->state.c = 0;
    o->state.b = 0;
  }
  else if (o->flags.a)
  {
    o->state.c = 1;
    o->state.b = 1;
  }
  else
  {
    o->state.c = 0;
    o->state.b = 0;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, uid, Shared_Character, uid) && AT(P, pos, Shared_Character, pos) && AT(P, anim_id, Shared_Character, anim.clip_id) &&
    AT(P, spawn_y, Shared_Character, spawn_pos.y) && AT(P, ground, Shared_Character, ground_y) && AT(P, state30c, Shared_Character, state30c));
SAME_LAYOUT(O, AT(O, state, Shared_ActivityData, flags) && AT(O, owner, Shared_ActivityData, owner));
