/* 8008ba00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GetCornerCosine */
#include "match/ctx.h"
// Edge test: length of b - a (stored to *len) and the cosine-like dot of the unit edge with (c - b) / |c - b|^2.
#include "match/ctx.h"
typedef float f32;
extern double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x)
{
  const double _three = 3.0;
  const double _half = .5;
  if (x > 0.0f) {
    double guess = __frsqrte((double)x);
    guess = _half * guess * (_three - guess * guess * x);
    guess = _half * guess * (_three - guess * guess * x);
    guess = _half * guess * (_three - guess * guess * x);
    return (f32)(x * guess);
  } else if (x < 0.0) {
    return D_804782E0[0];
  } else {
    long cls;
    f32 tmp = x;
    int bits = *(int *)&tmp;
    switch (0x7f800000 & bits) {
    case 0x7f800000:
      if (bits & 0x7fffff) cls = 1;
      else cls = 2;
      break;
    case 0:
      if (bits & 0x7fffff) cls = 5;
      else cls = 3;
      break;
    default: cls = 4; break;
    }
    if (cls == 1) return D_804782E0[0];
    return x;
  }
}

typedef struct { f32 x, y, z; } V3;

static inline void sub3(V3 *o, const V3 *p, const V3 *q)
{
  f32 z, y, x;
  z = p->z - q->z;
  y = p->y - q->y;
  x = p->x - q->x;
  o->x = x;
  o->y = y;
  o->z = z;
}

f32 GetCornerCosine(const V3 *a, const V3 *b, const V3 *c, f32 *len)
{
  V3 d, e;
  f32 inv, el;
  sub3(&d, b, a);
  *len = My_sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
  inv = 1.0f / *len;
  d.x *= inv;
  d.y *= inv;
  d.z *= inv;
  sub3(&e, c, b);
  el = e.x * e.x + e.y * e.y + e.z * e.z;
  if (el > 9.9999997e-05f) {
    f32 k = 1.0f / el;
    e.x *= k;
    e.y *= k;
    e.z *= k;
    return d.x * e.x + d.y * e.y + d.z * e.z;
  }
  return 0.0f;
}
