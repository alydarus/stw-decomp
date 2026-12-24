/* 800543cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindEnemyInDirection; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first, with the neighbours whose alliance bit is set in the row of 8038ca98.
   pos, flags234 (0x40 lying on the ground), char_type: character_generated.h. */
//CPP
#include "match/ctx.h"

struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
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
typedef struct V3
{
  float x;
  float y;
  float z;
} V3;
typedef struct E
{
  char p[0x14];
  float x;
  float y;
  float z;
  char p20[0x234 - 0x20];
  struct F8 flags234;
} E;
typedef struct O
{
  char p[0x14];
  float x;
  float y;
  float z;
  char p20[0x588 - 0x20];
  E **enemies;
  char p58c[4];
  float *enemy_dist2;
  char p594[4];
  int enemy_count;
} O;
extern "C" E *Character_FindEnemyInDirection(O *o, V3 *dir, u8 skip, E **excl, u8 nexcl, float range);
E *Character_FindEnemyInDirection(O *o, V3 *dir, u8 skip, E **excl, u8 nexcl, float range)
{
  float r2;
  float dot;
  float x;
  float dy;
  float dx;
  int n;
  E *e;
  float k;
  int off;
  s8 i;
  float dz;
  int bits;
  E *res;
  float best;
  u8 found;
  float w;
  u8 j;
  r2 = range * range;
  res = 0;
  best = r2;
  n = o->enemy_count;
  for (i = 0; i < n; i++)
  {
    off = i * 4;
    e = *(E **)((char *)o->enemies + off);
    if (e == 0)
      break;
    if (skip && e->flags234.a1)
      continue;
    found = 0;
    for (j = 0; j < nexcl; j++)
    {
      if (e == excl[j])
      {
        found = 1;
        break;
      }
    }
    if (found)
      continue;
    D3 d(e->x - o->x, e->y - o->y, e->z - o->z);
    w = *(float *)((char *)o->enemy_dist2 + off);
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
        f32 tmp = x;
        int cls;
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
    if (w < best)
    {
      best = w;
      res = e;
    }
  }
  return res;
}
