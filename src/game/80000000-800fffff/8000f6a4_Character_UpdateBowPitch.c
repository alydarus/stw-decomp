/* 8000f6a4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_UpdateBowPitch; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Character+0x1b0 is anim_flags (character_generated.h). GC 8000f84c and this function both store the vertical angle from -atan2(y, horizontal length) plus drop at +0x1b4. */
/* GC 8000f744/8000f74c store the float and reload its bits as an integer for classification. */
#include "match/ctx.h"
#include "include/shared/character.h"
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
extern double atan2(double, double);
void Character_UpdateBowPitch(f32 *out, Character *o, V3 *v) {
    f32 len = My_sqrtf(v->x * v->x + v->z * v->z);
    f32 angle = -(f32)atan2(v->y, len);
    f32 drop = -(0.008f * len);
    f32 target = angle + drop;
    f32 delta = target - *out;
    if (delta >= 0.02f) *out += 0.02f;
    else if (delta <= -0.02f) *out -= 0.02f;
    else *out = target;
    o->anim.flags.b1 = 1;
    o->anim.xd4 = *out;
}
