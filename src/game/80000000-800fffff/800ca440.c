/* 800ca440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800ca440 */
#include "match/sprite_block.h"
typedef struct S
{
  SpriteSlot *p0;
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

void fn_800ca440(S *s, u32 n)
{
  float f = ((float) n) * s->x40;
  if (f != s->x18)
  {
    u32 k, r;
    SpriteSlot *e;
    s->x18 = f;
    s->x3c = (s->x18 - s->x14) / sda2_m6860;
    s->x14c = 0x78;
    k = s->x4 + 3;
    {
      SpriteSlot *p = s->p0;
      u32 q = k >> 4;
      k -= k & ~0xf;
      e = &p[q];
    }
    switch (s->x14d)
    {
      case 1: SpriteSetColour(e, k, 0xf0, 0xf8, 0xf0, 0x80); break;
      case 2: SpriteSetColour(e, k, 0x80, 0xf0, 0xf0, 0x80); break;
      case 3: SpriteSetColour(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 4: SpriteSetColour(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 5: SpriteSetColour(e, k, 0xf8, 0xf8, 0xf0, 0x80); break;
      case 6: SpriteSetColour(e, k, 0xf0, 0xf0, 0xf8, 0x80); break;
      default: SpriteSetColour(e, k, 0xf8, 0xf0, 0xf0, 0x80); break;
    }
  }
}
