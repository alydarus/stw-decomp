/* 800ca440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ca440 */
#include "match/ctx.h"
typedef struct C4
{
  u8 a;
  u8 b;
  u8 c;
  u8 d;
} C4;
typedef struct O1
{
  char pad[0x140];
  C4 c[1];
} O1;
typedef struct E8
{
  char *p;
  u16 h4;
  u16 h6;
} E8;
typedef struct S
{
  E8 *p0;
  int x4;
  char p8[0x14 - 8];
  float x14;
  float x18;
  char p1c[0x3c - 0x1c];
  float x3c;
  float x40;
  char p44[0x14c - 0x44];
  u8 x14c;
  u8 x14d;
} S;
extern const float sda2_m6860;
inline static void setc(E8 *e, u32 r, u8 a, u8 b, u8 c, u8 d)
{
  C4 *q = &(((C4 *) (e->p + 0x140)) + e->h6)[r];
  q->a = a;
  q->b = b;
  q->c = c;
  q->d = d;
}

void fn_800ca440(S *s, u32 n)
{
  float f = ((float) n) * s->x40;
  if (f != s->x18)
  {
    u32 k, r;
    E8 *e;
    s->x18 = f;
    s->x3c = (s->x18 - s->x14) / sda2_m6860;
    s->x14c = 0x78;
    k = s->x4 + 3;
    {
      E8 *p = s->p0;
      u32 q = k >> 4;
      k -= k & ~0xf;
      e = &p[q];
    }
    switch (s->x14d)
    {
      case 1: setc(e, k, 0xf0, 0xf8, 0xf0, 0x80); break;
      case 2: setc(e, k, 0x80, 0xf0, 0xf0, 0x80); break;
      case 3: setc(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 4: setc(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 5: setc(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 6: setc(e, k, 0xf0, 0xf0, 0xf8, 0x80); break;
      default: setc(e, k, 0xf8, 0xf0, 0xf0, 0x80); break;
    }
  }
}
