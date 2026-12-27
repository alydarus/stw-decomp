/* 8021a5dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessShield_Update */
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
  float pos_x;
  float pos_y;
  float pos_z;
  float pos_w;
} P;
typedef struct S
{
  char p0[0x3d0];
  int t;
  char p3d4[4];
  P *p;
  char p3dc[0xc];
  float pos_x;
  float pos_y;
  float pos_z;
  float pos_w;
  float until_next;       /* names as in 8021a9b0 */
  float between_rings;
  char p400[4];
  int rings;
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
} T;
extern T D_803dff94;
const C4 sda2_m3e88 = { 128, 128, 128, 128 };
extern const float sda2_m3e84;
extern const float sda2_m3e80 = 0.5f;
extern const float sda2_m3e7c = 128.0f;
extern void PriestessShield_PlaceRings(S *, C4, float);
extern void PriestessShield_PlaceRingsFading(S *, C4, float);
extern u8 PriestessShield_UpdateBuildUp(S *);
u8 PriestessShield_Update(S *s, u8 en, f32 unused)
{
  int a;
  u8 r = 0;
  if (en != 0)
  {
    C4 c;
    float f;
    P *p = s->p;
    s->pos_x = p->pos_x;
    s->pos_y = p->pos_y;
    s->pos_z = p->pos_z;
    c = sda2_m3e88;
    s->pos_w = p->pos_w;
    switch (s->st)
    {
      case 0:
        c.a = D_803dff94.b1c;
        PriestessShield_PlaceRings(s, c, D_803dff94.v20);
        break;
      case 1:
        s->t = D_803dff94.x14;
        s->st = 2;
      case 2:
      {
        float k = (float)D_803dff94.b1d / D_803dff94.x14;
        a = s->t * k;
        c.a = D_803dff94.b1d - (u8)a;
        c.r = 0x80;
        c.g = 0x80;
        c.b = 0x80;
        f = (D_803dff94.v24 - D_803dff94.v20) / D_803dff94.x14 * (D_803dff94.x14 - s->t) + D_803dff94.v20;
        if (--s->t < 0)
        {
          s->t = D_803dff94.x18;
          s->st = 3;
        }
        PriestessShield_PlaceRings(s, c, f);
        break;
      }
      case 3:
      {
        float k = (float)(D_803dff94.b1d - D_803dff94.b1c) / D_803dff94.x18;
        a = s->t * k;
        c.a = D_803dff94.b1c + (u8)a;
        c.r = 0x80;
        c.g = 0x80;
        c.b = 0x80;
        f = (D_803dff94.v20 - D_803dff94.v24) / D_803dff94.x18 * (D_803dff94.x18 - s->t) + D_803dff94.v24;
        if (--s->t < 0)
        {
          s->st = 0;
        }
        PriestessShield_PlaceRings(s, c, f);
        break;
      }
      case 4:
        if (PriestessShield_UpdateBuildUp(s))
        {
          s->until_next = sda2_m3e84;
          s->between_rings = sda2_m3e80;
          s->rings = 0;
          s->st = 0;
        }
        break;
      case 5:
        s->t = D_803dff94.x38;
        s->st = 6;
      case 6:
      {
        float k = sda2_m3e7c / D_803dff94.x38;
        a = k * s->t;
        c.a = (u8)a;
        c.r = 0x80;
        c.g = 0x80;
        c.b = 0x80;
        f = (D_803dff94.v34 - D_803dff94.v20) / D_803dff94.x38 * (D_803dff94.x38 - s->t) + D_803dff94.v20;
        if (--s->t < 0)
        {
          s->st = 7;
        }
        PriestessShield_PlaceRingsFading(s, c, f);
        break;
      }
      case 7:
        r = 1;
        break;
    }
  }
  return r;
}
