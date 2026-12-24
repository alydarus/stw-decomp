/* 800545d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_FindEnemyForPowerAttack; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   enemies, enemy_dist2, enemy_count: 8005d87c fills them, nearest first, with the neighbours whose alliance bit is set in the row of 8038ca98.
   pos, flags234 (0x40 lying on the ground), char_type: character_generated.h.
   stats, max_health: Character +0x310 and +0x52 of it, as in 8005331c. */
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
  short max_health;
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
  F8 flags234;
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
  void *x614;
} O;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
extern "C" E *Character_FindEnemyForPowerAttack(O *o, V3 *dir, float r);
E *Character_FindEnemyForPowerAttack(O *o, V3 *dir, float r)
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
  n = o->enemy_count;
  for (i = 0; i < n; i++)
  {
    off = i * 4;
    e = *(E **)((char *)o->enemies + off);
    if (e == 0)
      break;
    if (e->flags234.a1 || (e->flags234.a0 && e->char_type != 0x3f && e->char_type != 0x48))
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
    h = (float)e->stats->max_health;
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
