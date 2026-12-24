/* 800547f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindAttackTarget */
/* Field names: character_generated.h; cell (80044474, 80049390: cell of the 40 x 40 grid); enemies, enemy_count,
   enemy_dist2 (8005d27c / 8005d87c: nearest first). */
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
  float pos_x;
  float pos_y;
  float pos_z;
  char p20[0xc4 - 0x20];
  int char_type;
  char pc8[0x234 - 0xc8];
  F8 f234;
  char p235[0x310 - 0x235];
  S *stats;
} E;
typedef struct 
{
  char p[0x14];
  float pos_x;
  float pos_y;
  float pos_z;
  char p20[0x588 - 0x20];
  E **enemies;
  char p58c[4];
  float *enemy_dist2;
  char p594[4];
  int enemy_count;
  char p59c[0x614 - 0x59c];
  void *cell;
} O;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
extern "C" u8 GridElement_find_attackable(void *, O *, float, float, V3 *, int, float *);
extern "C" E *Character_FindAttackTarget(O *o, V3 *dir, u8 chk, u8 *out, int xa, float r);
E *Character_FindAttackTarget(O *o, V3 *dir, u8 chk, u8 *out, int xa, float r)
{
  f32 tmp;
  float loc;
  int n;
  float dy;
  float r2;
  E *e;
  float k;
  int off;
  int bits;
  float best;
  s8 i;
  float w;
  float dz;
  float x;
  E *res;
  float dx;
  float dot;
  r2 = r * r;
  res = 0;
  best = r2;
  n = o->enemy_count;
  for (i = 0; i < n; i++)
  {
    off = i * 4;
    e = *(E **)((char *)o->enemies + off);
    if (e == 0)
      break;
    if (chk && e->f234.a1)
      continue;
    D3 d(e->pos_x - o->pos_x, e->pos_y - o->pos_y, e->pos_z - o->pos_z);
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
        int cls;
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
    if (w < best)
    {
      best = w;
      res = e;
    }
  }
  *out = GridElement_find_attackable(o->cell, o, best, r, dir, xa, &loc);
  if (*out != 0)
    res = 0;
  return res;
}
