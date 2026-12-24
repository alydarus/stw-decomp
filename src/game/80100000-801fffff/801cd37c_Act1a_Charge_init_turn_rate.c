/* 801cd37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init_turn_rate__12Act1a_ChargeFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h; owner and id of the
   activity as in gc_types.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"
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
typedef struct Skeleton { char p[0xfc]; AnimClip *clip_3c; } Skeleton;
typedef struct O { ActivityData base; char p10[0x40 - 0x10]; f32 turn_rate; char p44[4]; Bits8 f48; } O;
extern void AnimClip_SumRootMotion(AnimClip *, V4 *, int, int);
static inline f32 mag2(const V4 *v) {
    f32 xx = v->x * v->x;
    f32 yy = v->y * v->y;
    f32 zz = v->z * v->z;
    return xx + yy + zz;
}
void init_turn_rate__12Act1a_ChargeFv(O *o) {
    AnimClip *t = o->base.owner->anim.skeleton->clip_3c;
    V4 v;
    V4 *pv = &v;
    f32 len;
    AnimClip_SumRootMotion(t, pv, 0, t->frame_count - 1);
    pv->y = 0.0f;
    len = My_sqrtf(mag2(pv));
    o->turn_rate = len / t->length / 6.0f;
    o->f48.b3 = 1;
}
