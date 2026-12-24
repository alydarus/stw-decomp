/* 80054a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindDownedEnemy; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first, with the neighbours whose alliance bit is set in the row of 8038ca98.
   pos, flags234 (0x40 lying on the ground), char_type: character_generated.h. stats: battlestats_generated.h, Character +0x310. */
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
  f32 pos_x;
  f32 pos_y;
  f32 pos_z;
  char p20[0x234 - 0x20];
  struct F8 flags234;
  char p235[0x310 - 0x235];
  S *stats;
} E;
typedef struct 
{
  char p[0x14];
  f32 pos_x;
  f32 pos_y;
  f32 pos_z;
  char p20[0x588 - 0x20];
  E **enemies;
  char p58c[4];
  f32 *enemy_dist2;
  char p594[4];
  int enemy_count;
} O;
extern "C" E *Character_FindDownedEnemy(O *o, V3 *dir, float range);    /* range: 8002d25c is called with f1 = 10.0f; not read here */
E *Character_FindDownedEnemy(O *o, V3 *dir, float)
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
  n = o->enemy_count;
  for (i = 0; (j = i) < n; i++)
  {
    off = j * 4;
    e = *(E **)((char *)o->enemies + off);
    f32 s, dx, dz, k, x;
    if (e == 0) break;
    if (!e->flags234.a1) continue;
    if (!e->stats->f7b.a3) continue;
    s = *(f32 *)((char *)o->enemy_dist2 + off);
    if (s > 12.25f) continue;
    D3 d(e->pos_x - o->pos_x, e->pos_y - o->pos_y, e->pos_z - o->pos_z);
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
