/* 8000f6a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8000f6a4 */
#include "match/ctx.h"
double __frsqrte(double);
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
typedef struct F8 { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct V3 { f32 x, y, z; } V3;
typedef struct O { char p[0x1b0]; F8 f1b0; char p1b1[3]; f32 x1b4; } O;
extern double fn_802d1ea0(double, double);
void fn_8000f6a4(f32 *out, O *o, V3 *v) {
    f32 len = My_sqrtf(v->x * v->x + v->z * v->z);
    f32 a = -(f32)fn_802d1ea0(v->y, len); f32 b = -(0.008f * len);
    f32 t = a + b;
    f32 d = t - *out;
    if (d >= 0.02f) *out += 0.02f;
    else if (d <= -0.02f) *out -= 0.02f;
    else *out = t;
    o->f1b0.b = 1;
    o->x1b4 = *out;
}
