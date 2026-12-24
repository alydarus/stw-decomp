/* 801cd37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_8032FE9C_init_turn_rate; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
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
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct T { char p[8]; f32 x8; u16 xc; } T;
typedef struct Q { char p[0xfc]; T *xfc; } Q;
typedef struct R { char p[0x188]; Q *skeleton; } R;
typedef struct O { char p[4]; R *owner; char p8[0x40 - 8]; f32 x40; char p44[4]; F8 f48; } O;
extern void AnimClip_SumRootMotion(T *, V3 *, int, int);
static inline f32 mag2(const V3 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
void Activity_8032FE9C_init_turn_rate(O *o) {
    T *t = o->owner->skeleton->xfc;
    V3 v;
    V3 *pv = &v;
    f32 len;
    AnimClip_SumRootMotion(t, pv, 0, t->xc - 1);
    pv->y = 0.0f;
    len = My_sqrtf(mag2(pv));
    o->x40 = len / t->x8 / 6.0f;
    o->f48.d = 1;
}
