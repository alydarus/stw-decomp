/* 800ca440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBar_SetHealth */
/* Energy gauge of the screen: 800ca01c sets it up (full, shown and target length, step so that shown reaches target in 60 frames),
 * 800ca670 moves shown and dims flash, 800ca440 takes a new value. Sizes: 800c98a4 from the texel rectangles. */
#include "match/sprite_block.h"
typedef struct S
{
  SpriteSlot *slot;
  int index;
  char p8[0x14 - 8];
  float shown;
  float target;
  char p1c[0x3c - 0x1c];
  float step;
  float scale;
  char p44[0x14c - 0x44];
  u8 flash;
  u8 colour;
} S;
extern const float sda2_m6860 = 60.0f;

void HealthBar_SetHealth(S *s, u32 n)
{
  float f = ((float) n) * s->scale;
  if (f != s->target)
  {
    u32 k, r;
    SpriteSlot *e;
    s->target = f;
    s->step = (s->target - s->shown) / sda2_m6860;
    s->flash = 0x78;
    k = s->index + 3;
    {
      SpriteSlot *p = s->slot;
      u32 q = k >> 4;
      k -= k & ~0xf;
      e = &p[q];
    }
    switch (s->colour)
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
