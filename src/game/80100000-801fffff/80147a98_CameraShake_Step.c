/* 80147a98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CameraShake_Step; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80147a98 subtracts dt from remaining and divides elapsed time by duration. It interpolates
   amplitude across four phase boundaries and attenuates it by distance / radius.
   80147338 multiplies elapsed time by the phase rate to index the waveform. */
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

typedef struct T {
    V3 pos;
    char pc[4];
    f32 remaining, duration;
    f32 amplitude;
    f32 phase[4];
    f32 sustain;
    f32 phaseRate;
    f32 radius;
} T;

extern char D_80358f58[];
extern void ActiveCharacters_RumbleLong(void *);
extern void ActiveCharacters_RumbleShort(void *);
f32 CameraShake_Step(T *t, f32 dt, V3 *pos)
{
  f32 amplitude;
  f32 phase;
  if (t->remaining <= 0.0f)
    return 0.0f;
  t->remaining = t->remaining - dt;
  amplitude = 0.0f;
  phase = (t->duration - t->remaining) / t->duration;
  if (phase < 0.0f || phase > 1.0f)
    amplitude = 0.0f;
  if (phase <= t->phase[0])
    amplitude = t->amplitude * (phase / t->phase[0]);
  else if (phase <= t->phase[1])
    amplitude = t->amplitude * (1.0f - (phase - t->phase[0]) / (t->phase[1] - t->phase[0])) + t->sustain;
  else if (phase <= t->phase[2])
    amplitude = t->sustain;
  else if (phase <= t->phase[3])
    amplitude = t->sustain * (1.0f - (phase - t->phase[2]) / (t->phase[3] - t->phase[2]));
  if (t->radius > 0.0f)
  {
    f32 dd[3];
    set3__(dd, t->pos.x - pos->x, t->pos.y - pos->y, t->pos.z - pos->z);
    amplitude = amplitude * (1.0f - len((V3 *)dd) / t->radius);
    if (amplitude < 0.0f)
      amplitude = 0.0f;
  }
  if (amplitude > 0.5f)
    ActiveCharacters_RumbleLong(D_80358f58);
  else if (amplitude > 0.1f)
    ActiveCharacters_RumbleShort(D_80358f58);
  return amplitude;
}
