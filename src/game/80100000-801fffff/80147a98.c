/* 80147a98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80147a98 */
#include "match/ctx.h"
inline static void set3__(float *v, float x, float y, float z)
{
  v[0] = x;
  v[1] = y;
  v[2] = z;
}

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

typedef struct V3
{
  f32 x;
  f32 y;
  f32 z;
} V3;
inline static f32 len(const V3 *v)
{
  f32 xx = v->x * v->x;
  f32 yy = v->y * v->y;
  f32 zz = v->z * v->z;
  return My_sqrtf((xx + yy) + zz);
}

typedef struct T
{
  V3 p;
  char pc[4];
  f32 x10;
  f32 x14;
  f32 x18;
  f32 x1c;
  f32 x20;
  f32 x24;
  f32 x28;
  f32 x2c;
  char p30[4];
  f32 x34;
} T;
extern char D_80358f58[];
extern void fn_8005cf58(void *);
extern void fn_8005cf34(void *);
f32 fn_80147a98(T *t, f32 dt, V3 *pos)
{
  f32 r;
  f32 u;
  if (t->x10 <= 0.0f)
    return 0.0f;
  t->x10 = t->x10 - dt;
  r = 0.0f;
  u = (t->x14 - t->x10) / t->x14;
  if (u < 0.0f || u > 1.0f)
    r = 0.0f;
  if (u <= t->x1c)
    r = t->x18 * (u / t->x1c);
  else if (u <= t->x20)
    r = t->x18 * (1.0f - (u - t->x1c) / (t->x20 - t->x1c)) + t->x2c;
  else if (u <= t->x24)
    r = t->x2c;
  else if (u <= t->x28)
    r = t->x2c * (1.0f - (u - t->x24) / (t->x28 - t->x24));
  if (t->x34 > 0.0f)
  {
    f32 dd[3];
    set3__(dd, t->p.x - pos->x, t->p.y - pos->y, t->p.z - pos->z);
    r = r * (1.0f - len((V3 *)dd) / t->x34);
    if (r < 0.0f)
      r = 0.0f;
  }
  if (r > 0.5f)
    fn_8005cf58(D_80358f58);
  else if (r > 0.1f)
    fn_8005cf34(D_80358f58);
  return r;
}
