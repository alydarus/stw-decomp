/* 8023a098 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SejanusShield_Update */
#include "match/ctx.h"
typedef struct C4
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} C4;
typedef struct V4
{
  float x;
  float y;
  float z;
  float w;
} V4;
typedef struct P
{
  char p[0x14];
  V4 pos;
} P;
typedef struct S
{
  char p0[0x874];
  int t;
  char p878[4];
  P *p;
  char p880[0xc];
  V4 pos;
  float v3f8;
  float v3fc;
  char p8a4[4];
  int v404;
  unsigned int st;
} S;
typedef struct T
{
  char p0[0x14];
  int x14;
  int x18;
  u8 b1c;
  u8 b1d;
  float v20;
  float v24;
  char p28[0xc];
  float v34;
  int x38;
  char p3c[4];
  float v40;
} T;
extern T D_803e3be4;
const C4 sda2_m37f4 = { 0, 0, 0, 128 };
const C4 sda2_m37f8 = { 64, 0, 128, 0 };
extern const float sda2_m37f0;
extern void SejanusShield_PlaceRings(S *, C4, float);
extern void SejanusShield_PlaceRingsFading(S *, C4, float);
extern u8 SejanusShield_UpdateBuildUp(S *);
static inline void Cpy(V4 *d, const V4 *v)
{
  d->x = v->x;
  d->y = v->y;
  d->z = v->z;
  d->w = v->w;
}
u8 SejanusShield_Update(S *s, u8 en, f32 unused)
{
  int a;
  u8 r = 0;
  if (en != 0)
  {
    C4 c = sda2_m37f4;
    float f;
    c.r = sda2_m37f8.r;
    c.g = sda2_m37f8.g;
    c.b = sda2_m37f8.b;
    Cpy(&s->pos, &s->p->pos);
    switch (s->st)
    {
      case 0:
        c.a = D_803e3be4.b1c;
        SejanusShield_PlaceRings(s, c, D_803e3be4.v20);
        break;
      case 1:
        s->t = D_803e3be4.x14;
        s->st = 2;
      case 2:
      {
        float k = (float)D_803e3be4.b1d / D_803e3be4.x14;
        a = s->t * k;
        c.a = D_803e3be4.b1d - (u8)a;
        f = (D_803e3be4.v24 - D_803e3be4.v20) / D_803e3be4.x14 * (D_803e3be4.x14 - s->t) + D_803e3be4.v20;
        if (--s->t < 0)
        {
          s->t = D_803e3be4.x18;
          s->st = 3;
        }
        SejanusShield_PlaceRings(s, c, f);
        break;
      }
      case 3:
      {
        float k = (float)(D_803e3be4.b1d - D_803e3be4.b1c) / D_803e3be4.x18;
        a = s->t * k;
        c.a = D_803e3be4.b1c + (u8)a;
        f = (D_803e3be4.v20 - D_803e3be4.v24) / D_803e3be4.x18 * (D_803e3be4.x18 - s->t) + D_803e3be4.v24;
        if (--s->t < 0)
        {
          s->st = 0;
        }
        SejanusShield_PlaceRings(s, c, f);
        break;
      }
      case 4:
        if (SejanusShield_UpdateBuildUp(s))
        {
          s->v3f8 = sda2_m37f0;
          s->v3fc = D_803e3be4.v40;
          s->v404 = 0;
          s->st = 0;
        }
        break;
      case 5:
        s->t = D_803e3be4.x38;
        s->st = 6;
      case 6:
      {
        float k = 128.0f / D_803e3be4.x38;
        a = k * s->t;
        c.a = (u8)a;
        f = (D_803e3be4.v34 - D_803e3be4.v20) / D_803e3be4.x38 * (D_803e3be4.x38 - s->t) + D_803e3be4.v20;
        if (--s->t < 0)
        {
          s->st = 7;
        }
        SejanusShield_PlaceRingsFading(s, c, f);
        break;
      }
      case 7:
        r = 1;
        break;
    }
  }
  return r;
}
