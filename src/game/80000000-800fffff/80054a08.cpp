/* 80054a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80054a08 */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };



double __frsqrte(double);
extern "C" f32 D_804782E0[16];
struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
};
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  char p[0x7b];
  struct F8 f7b;
} S;
typedef struct 
{
  char p[0x14];
  f32 x14;
  f32 x18;
  f32 x1c;
  char p20[0x234 - 0x20];
  struct F8 f234;
  char p235[0x310 - 0x235];
  S *x310;
} E;
typedef struct 
{
  char p[0x14];
  f32 x14;
  f32 x18;
  f32 x1c;
  char p20[0x588 - 0x20];
  E **x588;
  char p58c[4];
  f32 *x590;
  char p594[4];
  int x598;
} O;
extern "C" E *fn_80054a08(O *o, V3 *dir);
E *fn_80054a08(O *o, V3 *dir)
{
  int n;
  E *e;
  int off;
  E *best;
  int i;
  s8 j;
  f32 bd;
  best = 0;
  bd = 12.25f;
  n = o->x598;
  for (i = 0; (j = i) < n; i++)
  {
    off = j * 4;
    e = *(E **)((char *)o->x588 + off);
    f32 s, dx, dz, k, x;
    if (e == 0) break;
    if (!e->f234.a1) continue;
    if (!e->x310->f7b.a3) continue;
    s = *(f32 *)((char *)o->x590 + off);
    if (s > 12.25f) continue;
    D3 d(e->x14 - o->x14, e->x18 - o->x18, e->x1c - o->x1c);
    x = d.z * d.z + (d.x * d.x + d.y * d.y);
    /* square root written out: SqrtIn(x) of inl_shared.h gives the same instructions, 85.5, registers only */
    {
      const double _half = .5;
      const double _three = 3.0;
      if (x > 0.0f)
      {
        double guess = __frsqrte((double) x);
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        guess = (_half * guess) * (_three - ((guess * guess) * x));
        x = (f32) (x * guess);
      }
      else if (x < 0.0)
      {
        x = D_804782E0[0];
      }
      else
      {
        f32 tmp = x;
        int cls;
        int bits;
        bits = *((int *) (&tmp));
        switch (bits & 0x7f800000)
        {
          case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
          case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
          default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
      }
    }
    k = 1.0f / x;
    dx = d.x;
    dz = d.z;
    dx *= k;
    dz *= k;
    s = s - 12.25f * (dx * dir->x + dz * dir->z);
    if (s < bd)
    {
      bd = s;
      best = e;
    }
  }
  return best;
}
