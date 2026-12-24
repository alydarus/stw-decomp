/* 801f15a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LeashEye_place_at_distance; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the camera orbit as in 801f3bb0. */
#include "match/ctx.h"
extern double __frsqrte(double);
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
  char p[0x10];
  V4 v10;
  char p20[0xbc - 0x20];
  f32 pivot_x;
  f32 pivot_max_x;
  f32 pivot_z;
  char pc8[0xdc - 0xc8];
  f32 slope;
} O;
inline static void set4(V4 *v, f32 x, f32 y, f32 z, f32 w)
{
  v->x = x;
  v->y = y;
  v->z = z;
  v->w = w;
}

inline static void set3(V4 *v, f32 x, f32 y, f32 z)
{
  v->x = x;
  v->y = y;
  v->z = z;
}

inline static void scale(V4 *v, f32 s)
{
  v->x *= s;
  v->y *= s;
  v->z *= s;
}

void LeashEye_place_at_distance(O *o, f32 t, V3 *a, const V3 *b)
{
  V4 v;  /* ORIGINAL READS UNSET VALUE: v.w never written, copied to v10.w (fix for PC port) */
  f32 c = (t < o->pivot_x) ? o->pivot_x : ((t > o->pivot_max_x) ? o->pivot_max_x : t);
  V4 d;
  set3(&d, a->x - b->x, 0.0f, a->z - b->z);
  scale(&d, 1.0f / My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z));
  scale(&d, c);
  set4(&v, b->x + d.x, b->y + d.y, b->z + d.z, v.w);
  o->v10.x = v.x;
  o->v10.y = v.y;
  o->v10.z = v.z;
  o->v10.w = v.w;
  o->v10.y = b->y + (o->slope * (c - o->pivot_x) + o->pivot_z);
}
