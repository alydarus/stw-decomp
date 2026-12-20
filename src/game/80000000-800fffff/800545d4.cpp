/* 800545d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800545d4 */
//CPP
#include "match/ctx.h"


struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef struct 
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
} F8;
double __frsqrte(double);
extern "C" float D_804782E0[16];
typedef struct 
{
  char p[0x52];
  short x52;
} S;
typedef struct 
{
  char p[0x14];
  float x14;
  float x18;
  float x1c;
  char p20[0xc4 - 0x20];
  int xc4;
  char pc8[0x234 - 0xc8];
  F8 f234;
  char p235[0x310 - 0x235];
  S *x310;
} E;
typedef struct 
{
  char p[0x14];
  float x14;
  float x18;
  float x1c;
  char p20[0x588 - 0x20];
  E **x588;
  char p58c[4];
  float *x590;
  char p594[4];
  int x598;
  char p59c[0x614 - 0x59c];
  void *x614;
} O;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
extern "C" E *fn_800545d4(O *o, V3 *dir, float r);
E *fn_800545d4(O *o, V3 *dir, float r)
{
  float h;
  int n;
  float x;
  float dy;
  float k;
  float r2;
  f32 tmp;
  float dot;
  float best;
  E *e;
  int bits;
  float dz;
  int cls;
  int off;
  float dx;
  float w;
  E *res;
  s8 i;
  r2 = r * r;
  res = 0;
  best = r2;
  n = o->x598;
  for (i = 0; i < n; i++)
  {
    off = i * 4;
    e = *(E **)((char *)o->x588 + off);
    if (e == 0)
      break;
    if (e->f234.a1 || (e->f234.a0 && e->xc4 != 0x3f && e->xc4 != 0x48))
      continue;
    D3 d(e->x14 - o->x14, e->x18 - o->x18, e->x1c - o->x1c);
    w = *(float *)((char *)o->x590 + off);
    x = d.z * d.z + (d.x * d.x + d.y * d.y);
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
        tmp = x;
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
    dot = dx * dir->x + dz * dir->z;
    if (dot < 0.0f)
      w += 100.0f;
    else
      w = w - r2 * dot;
    h = (float)e->x310->x52;
    if (h > 1000.0f)
      h = 2000.0f;
    h *= 0.01f;
    w -= h;
    if (w < best)
    {
      best = w;
      res = e;
    }
  }
  return res;
}
