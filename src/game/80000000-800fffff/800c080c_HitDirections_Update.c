/* 800c080c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HitDirections_Update */
#include "match/user_interface.h"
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
typedef SpriteSlot T;
static inline void setColor(SpriteColour *c, u8 r, u8 g, u8 b, u8 a) { c->r = r; c->g = g; c->b = b; c->a = a; }
typedef struct Ang8 { u8 a; } Ang8;
static inline Ang8 *angle(T *t, u32 j) { return &(&((Ang8 *)t->block->angle)[t->first])[j]; }
typedef struct V4
{
  float x;
  float y;
  float z;
  float w;
} V4;
typedef struct Player
{
  char p0[0x14];
  V3 pos;
} Player;
typedef struct ScreenAnchors
{
  char p0[0x10];
  s16 centre_x;    /* anchor 4 of the table filled by 800bd634 */
  s16 centre_y;
} ScreenAnchors;
typedef struct Camera
{
  float yaw;
  char p4[0x40];
} Camera;
extern Player *sda_m7708;
float sda_m7e7c = 1.5e+02f;
extern ScreenAnchors D_8038d1b4;
extern Camera D_803849c8;
extern double cos(double);
extern double sin(double);
extern double atan2(double, double);
static inline void scale(V4 *v, float k) { v->x *= k; v->y *= k; v->z *= k; }
void HitDirections_Update(WarningArrows *o)
{
  u32 j;
  T *t;
  u8 i;
  ScreenAnchors *m = &D_8038d1b4;
  j = o->index - (o->index / 16) * 16;
  t = &o->slot[o->index / 16];
  for (i = 0; i < 4; i++)
  {
    if (o->alpha[i])
    {
      V4 dv;
      V4 *d = &dv;
      float a, u, v, c, len, inv, s, rx, ry;
      float X, Y;
      SpriteVertex *e;
      Player *pl = sda_m7708;
      d->y = o->position[i].y - pl->pos.y;
      d->z = o->position[i].z - pl->pos.z;
      d->x = o->position[i].x - pl->pos.x;
      len = My_sqrtf(d->z * d->z + (d->x * d->x + d->y * d->y));
      scale(d, 1.0f / len);
      v = d->z * sda_m7e7c;
      u = d->x * sda_m7e7c;
      a = -D_803849c8.yaw;
      c = cos(a);
      s = sin(a);
      rx = (u * c) + (v * s);
      ry = (u * (-s)) + (v * c);
      X = m->centre_x + rx;
      Y = m->centre_y - ry;
      e = SpriteVertexAt(t, j);
      e->x = X;
      e->y = Y;
      e->z = 0.0f;
      SpriteVertexAt(t, j)->size = (o->width << 16) | o->height;
      inv = atan2(rx, ry);
      angle(t, j)->a = (128.0f * inv) / 3.1415927f;
      setColor(SpriteColourAt(t, j), 0x80, 0, 0, o->alpha[i]);
      o->alpha[i]--;
    }
    else
    {
      SpriteVertexAt(t, j)->size = -1;
    }
    if (++j == 16)
    {
      j = 0;
      t++;
    }
  }
}
