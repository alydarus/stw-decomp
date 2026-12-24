/* 800545d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindEnemyForPowerAttack; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first, with the neighbours whose alliance bit is set in the row of 8038ca98.
   pos, flags234 (0x40 lying on the ground), char_type: character_generated.h.
   stats, max_health: Character +0x310 and +0x52 of it, as in 8005331c. */
//CPP
#include "match/ctx.h"


struct V4 { float x, y, z, w; V4(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
double __frsqrte(double);
extern "C" float D_804782E0[16];
extern "C" Character *Character_FindEnemyForPowerAttack(Character *o, V3 *dir, float r);
Character *Character_FindEnemyForPowerAttack(Character *o, V3 *dir, float r)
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
  Character *e;
  int bits;
  float dz;
  int cls;
  int off;
  float dx;
  float w;
  Character *res;
  s8 i;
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
    if (e->flags234.b1 || (e->flags234.b0 && e->char_type != 0x3f && e->char_type != 0x48))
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
    h = (float)e->health.stats->max_health;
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
