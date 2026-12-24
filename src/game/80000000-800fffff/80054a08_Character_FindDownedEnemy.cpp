/* 80054a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindDownedEnemy; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first, with the neighbours whose alliance bit is set in the row of 8038ca98.
   pos, flags234 (0x40 lying on the ground), char_type: character_generated.h. stats: battlestats_generated.h, Character +0x310. */
//CPP
#include "match/ctx.h"

struct V4 { float x, y, z, w; V4(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"



double __frsqrte(double);
extern "C" f32 D_804782E0[16];
extern "C" Character *Character_FindDownedEnemy(Character *o, V3 *dir, float range);    /* range: 8002d25c is called with f1 = 10.0f; not read here */
Character *Character_FindDownedEnemy(Character *o, V3 *dir, float)
{
  int n;
  Character *e;
  int off;
  Character *best;
  int i;
  s8 j;
  f32 bd;
  best = 0;
  bd = 12.25f;
  n = o->enemy_count;
  for (i = 0; (j = i) < n; i++)
  {
    off = j * 4;
    e = *(Character **)((char *)o->enemies.items + off);
    f32 s, dx, dz, k, x;
    if (e == 0) break;
    if (!e->flags234.b1) continue;
    if (!e->health.stats->flags7b.b3) continue;
    s = *(f32 *)((char *)o->enemy_dist2.items + off);
    if (s > 12.25f) continue;
    V4 d(e->pos.x - o->pos.x, e->pos.y - o->pos.y, e->pos.z - o->pos.z);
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
