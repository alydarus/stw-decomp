/* 80144c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_try_attack_ascending */
#include "match/ctx.h"
#include "match/ctx.h"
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
  u8 x0;
  u8 x1;
  char p2[0x2a - 2];
  u16 x2a[10];
  u8 x3e[10];
  float x48[10];
  float x70[10];
} T;
typedef struct 
{
  char p[0x30];
  void *x30;
  char p34[0x64 - 0x34];
  struct F8 f64;
  char p65[0x78 - 0x65];
  u8 x78;
  struct F8 f79;
  u8 x7a;
  u8 x7b;
  char p7c[4];
  float x80;
  float x84;
  float x88;
  s8 x8c;
} O;
extern float TargetModule_score_attack(void *, u8, T *);
inline static u8 chk(u16 h)
{
  u8 r = 0;
  if (((h & 1) || (h == 0)) || ((h & 4) != 4))
    r = 1;
  return r;
}

u8 MeleeModule_try_attack_ascending(O *o, T *t)
{
  u8 k;
  float d;
  u8 neg;
  o->f79.a2 = 1;
  if (o->x78 == 1)
  {
    k = o->x8c;
  }
  else
  {
    u8 c = t->x3e[o->x7a];
    k = c;
    if (c == o->x8c)
    {
      k = t->x3e[0];
    }
  }
  if (chk(t->x2a[k]))
  {
    if (!o->f64.a5)
    {
      goto fail;
    }
    if (k != 9)
    {
      goto fail;
    }
  }
  d = TargetModule_score_attack(o->x30, k, t);
  neg = d < 0.0f;
  if (neg)
  {
    d = -d;
  }
  if ((d < o->x80) || (o->x78 == 1))
  {
    o->x80 = d;
    o->x7b = k;
    o->f79.a3 = neg;
    o->f79.a4 = 1;
    o->x84 = t->x48[k];
    o->x88 = t->x70[k];
    if (d < 1.0000100135803223f)
    {
      return 1;
    }
    return 0;
  }
  fail:
  return 0;

}
