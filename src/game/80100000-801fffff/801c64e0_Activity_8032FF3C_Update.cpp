/* 801c64e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FF3C_Update__FP1O; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner, id and target of
   the activity as in gc_types.h and 801c9b90. */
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
  f32 x1fc;
  char p200[0x224 - 0x200];
  f32 ground;
  char p228[0x30c - 0x228];
  BF state30c;
} P;
typedef struct O
{
  BF x0;
  char p1[3];
  P *owner;
  char p8[8];
  P *target;
  u32 target_uid;
  f32 x18;
  f32 x1c;
  char p20[0x34 - 0x20];
  f32 x34;
  f32 x38;
  f32 x3c;
  f32 x40;
  f32 x44;
  f32 x48;
  f32 x4c;
  f32 x50;
  f32 x54;
  BF x58;
} O;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
extern float D_80360434[];
extern char sda_m6630;
extern f32 sda_m7d50;
extern f32 sda_m7d4c;
extern f32 sda_m7d48;
extern f32 sda_m7d44;
extern "C" float Rng_float(void *);
extern "C" float fabsf_ptr(float *);
extern "C" double cos(double);
extern "C" double sin(double);
extern "C" void Activity_8032FF3C_pick_turn_rate(O *);
extern "C" void Activity_8032FF3C_push_from_others(O *, V4 *);
extern "C" void hover_height__17Activity_8032FF50FiPvii(O *, int, V4 *, int, int);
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
void Activity_8032FF3C_Update(O *o)
{
  V4 pos;
  V4 d;
  V4 *pd = &d;
  P *e;
  f32 t, a, s, c, k, x, y, z, rx, rz, vx, vy, vz, wx, wy, wz, l, inv, nx, nz, sq, mx, my, mz;
  if (!valid(o) && o->x58.b)
  {
    o->x58.b = 0;
    o->x50 = -1.0f;
  }
  pos.x = o->owner->pos.x;
  pos.y = o->owner->pos.y;
  pos.z = o->owner->pos.z;
  pos.w = o->owner->pos.w;
  if (pos.y >= o->owner->x1fc - 1.0f && pos.y > o->owner->ground &&
      (pos.y < 2.5f + o->owner->ground || (o->target != 0 && pos.y < 2.5f + o->target->ground)))
  {
    o->x18 = 0.4f;
    if (0.4f < o->x1c)
      o->x1c = 0.4f;
    o->x58.a = isSwim(o->owner);
  }
  else
  {
    o->x58.a = 0;
  }
  if (o->x58.a)
  {
    if (o->x58.b)
    {
      o->x4c = 0.0f;
      Activity_8032FF3C_pick_turn_rate(o);
    }
    if (o->x50 > 0.0f)
    {
      o->x50 = o->x50 - D_80360434[1];
    }
    else
    {
      o->x50 = 2.0f + 2.0f * Rng_float(&sda_m6630);
      Activity_8032FF3C_pick_turn_rate(o);
      o->x54 = 1.0f + Rng_float(&sda_m6630);
      o->x4c = 0.0f;
      if (o->x58.b)
      {
        o->x58.b = 0;
        o->owner->state30c.b = 0;
        o->owner->state30c.h = 1;
      }
    }
    t = o->x48 * D_80360434[1];
    o->x4c += fabsf_ptr(&t);
    if (!o->x58.b && o->x4c > 1.5707964f)
      o->x48 = 0.0f;
    a = o->x48 * D_80360434[1] + o->x44;
    o->x44 = a - 6.2831855f * (float)rndi(a / 6.2831855f);
    if (o->x58.b)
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
    a = o->x44;
    s = cos(a);
    c = sin(a);
    k = sda_m7d50;
    rx = x * s + z * c;
    rz = x * -c + z * s;
    rx *= k;
    y *= k;
    rz *= k;
    vx = o->x3c;
    vz = o->x40;
    vx += rx;
    vz += rz;
    vy = 0.0f;
    wx = o->x34;
    wy = 0.0f;
    vy += y;
    wz = o->x38;
    sq = vx * vx + vy * vy + vz * vz;
    if (My_sqrtf(sq) > 0.25f * o->x54)
    {
      Sq(&sq);
      inv = 1.0f / sq;
      vx *= inv;
      vy *= inv;
      vz *= inv;
      k = 0.25f * o->x54;
      vx *= k;
      vy *= k;
      vz *= k;
    }
    wx += vx;
    wy += vy;
    wz += vz;
    l = My_sqrtf(wx * wx + wy * wy + wz * wz);
    if (l > o->x54)
    {
      if (l > 4.0f * o->x54)
      {
        wx *= sda_m7d4c;
        wy *= sda_m7d4c;
        wz *= sda_m7d4c;
      }
      else if (l > 2.0f * o->x54)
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
    if (!o->x58.b)
      Activity_8032FF3C_push_from_others(o, &pos);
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
    o->x3c = nx - o->x34;
    o->x40 = nz - o->x38;
    o->x34 = nx;
    o->x38 = nz;
  }
  hover_height__17Activity_8032FF50FiPvii(o, 1, &pos, o->x58.b, 0);
  if (o->x58.b)
  {
    o->x0.c = 0;
    o->x0.b = 0;
  }
  else if (o->x58.a)
  {
    o->x0.c = 1;
    o->x0.b = 1;
  }
  else
  {
    o->x0.c = 0;
    o->x0.b = 0;
  }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(P, AT(P, uid, Shared_Character, uid) && AT(P, pos, Shared_Character, pos) && AT(P, anim_id, Shared_Character, anim.clip_id) &&
    AT(P, x1fc, Shared_Character, spawn_pos.y) && AT(P, ground, Shared_Character, ground_y) && AT(P, state30c, Shared_Character, state30c));
SAME_LAYOUT(O, AT(O, x0, Shared_ActivityData, flags) && AT(O, owner, Shared_ActivityData, owner));
