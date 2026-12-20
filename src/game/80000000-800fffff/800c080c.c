/* 800c080c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c080c */
#include "match/ctx.h"
/* 800c080c: the 4 hit-direction markers round the cursor. x9[k] = fade count of marker k, x10[k] = where the hit came from.
   Xbox twin: default.xbe 0x187bd0 (same walk over 4 bytes at +9 and 4 vectors at +0x10, uv word -1 when the marker is off).
   It stores the angle as one byte at base + first + j + 0x180 (0x187cef..0x187d02: fpatan * 128/pi), then one 4-byte
   colour through one pointer base + (first + j) * 4 + 0x140 (0x187d09..0x187d25: 0x80, 0, 0, x9[k]).
   Siblings with the same accessor form "(&((E *)(d + OFS))[first])[j]": 800c0240 (uv), 800c17d0 (uA, uv).
   The angle element is a one-byte struct: the DOL adds j first and keeps 0x180 in the stb (0x800c0ad4, 0x800c0ae4) as for the
   colour struct; a plain u8 array gives addi 0x180 + stbx. The name Ang8 is ours. */
extern f32 D_804782E0[16];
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

typedef struct V3
{
  float x;
  float y;
  float z;
} V3;
typedef struct P
{
  float x;
  float y;
  float z;
  u32 xc;
} P;
typedef struct C4 { u8 r, g, b, a; } C4;       /* vertex colour */
typedef struct Ang8 { u8 a; } Ang8;            /* binary angle: 256 = full turn */
/* one quad block: 16 positions, uv rects at +0x100, colours at +0x140, angles at +0x180; first = first quad in use */
typedef struct T
{
  u8 *d;
  u16 n;
  u16 first;
} T;
static inline P *quad(T *t, u32 j) { return &((P *)t->d + t->first)[j]; }
static inline C4 *color(T *t, u32 j) { return &(&((C4 *)(t->d + 0x140))[t->first])[j]; }
static inline Ang8 *angle(T *t, u32 j) { return &(&((Ang8 *)(t->d + 0x180))[t->first])[j]; }
static inline void setColor(C4 *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
typedef struct V4
{
  float x;
  float y;
  float z;
  float w;
} V4;
typedef struct O
{
  T *x0;
  u32 x4;
  char p8;
  u8 x9[4];
  char pd[3];
  V4 x10[4];
  int x50;
  int x54;
} O;
typedef struct Pl
{
  char p0[0x14];
  V3 x14;
} Pl;
typedef struct M
{
  char p0[0x10];
  s16 x10;
  s16 x12;
} M;
typedef struct Cm
{
  float x0;
  char p4[0x40];
} Cm;
extern Pl *sda_m7708;
extern float sda_m7e7c;
extern M D_8038d1b4;
extern Cm D_803849c8;
extern double fn_802d17a8(double);
extern double fn_802d1d10(double);
extern double fn_802d1ea0(double, double);
static inline void scale(V4 *v, float k) { v->x *= k; v->y *= k; v->z *= k; }
void fn_800c080c(O *o)
{
  u32 j;
  T *t;
  u8 i;
  M *m = &D_8038d1b4;
  j = o->x4 - (o->x4 / 16) * 16;
  t = &o->x0[o->x4 / 16];
  for (i = 0; i < 4; i++)
  {
    if (o->x9[i])
    {
      V4 dv;
      V4 *d = &dv;
      float a, u, v, c, len, inv, s, rx, ry;
      float X, Y;
      P *e;
      Pl *pl = sda_m7708;
      d->y = o->x10[i].y - pl->x14.y;
      d->z = o->x10[i].z - pl->x14.z;
      d->x = o->x10[i].x - pl->x14.x;
      len = My_sqrtf(d->z * d->z + (d->x * d->x + d->y * d->y));
      scale(d, 1.0f / len);
      v = d->z * sda_m7e7c;
      u = d->x * sda_m7e7c;
      a = -D_803849c8.x0;
      c = fn_802d17a8(a);
      s = fn_802d1d10(a);
      rx = (u * c) + (v * s);
      ry = (u * (-s)) + (v * c);
      X = m->x10 + rx;
      Y = m->x12 - ry;
      e = quad(t, j);
      e->x = X;
      e->y = Y;
      e->z = 0.0f;
      quad(t, j)->xc = (o->x50 << 16) | o->x54;
      inv = fn_802d1ea0(rx, ry);
      angle(t, j)->a = (128.0f * inv) / 3.1415927f;
      setColor(color(t, j), 0x80, 0, 0, o->x9[i]);
      o->x9[i]--;
    }
    else
    {
      quad(t, j)->xc = -1;
    }
    if (++j == 16)
    {
      j = 0;
      t++;
    }
  }
}
