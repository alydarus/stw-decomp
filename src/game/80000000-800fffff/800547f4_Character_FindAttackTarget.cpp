/* 800547f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindAttackTarget */
/* Field names: character_generated.h; cell (80044474, 80049390: cell of the 40 x 40 grid); enemies, enemy_count,
   enemy_dist2 (8005d27c / 8005d87c: nearest first). */
//CPP
#include "match/ctx.h"

struct V4 { float x, y, z, w; V4(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
double __frsqrte(double);
extern "C" float D_804782E0[16];
extern "C" u8 GridElement_find_attackable(void *, Character *, float, float, V3 *, int, float *);
extern "C" Character *Character_FindAttackTarget(Character *o, V3 *dir, u8 chk, u8 *out, int xa, float r);
Character *Character_FindAttackTarget(Character *o, V3 *dir, u8 chk, u8 *out, int xa, float r)
{
  f32 tmp;
  float loc;
  int n;
  float dy;
  float r2;
  Character *e;
  float k;
  int off;
  int bits;
  float best;
  s8 i;
  float w;
  float dz;
  float x;
  Character *res;
  float dx;
  float dot;
  r2 = r * r;
  res = 0;
  best = r2;
  n = o->enemy_count;
  for (i = 0; i < n; i++)
  {
    off = i * 4;
    e = *(Character **)((char *)o->enemies.items + off);
    if (e == 0)
      break;
    if (chk && e->flags234.b1)
      continue;
    V4 d(e->pos.x - o->pos.x, e->pos.y - o->pos.y, e->pos.z - o->pos.z);
    w = *(float *)((char *)((float *)o->enemy_dist2.items) + off);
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
  *out = GridElement_find_attackable(((void *)o->link.cell), o, best, r, dir, xa, &loc);
  if (*out != 0)
    res = 0;
  return res;
}
