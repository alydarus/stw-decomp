/* 801a2740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupGlow_ReleaseSprites; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180). owner and at: 0x801a2478. */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int a; int b; int c; u32 size; } Ent;
typedef struct { Ent *tab; u16 pad; u16 index; } Hd;
typedef struct { char *x0; char p[0x10]; int owner; int at; char p1c[8]; Hd *sprite[3]; } O;
extern void PageTable_RemoveUse(void *, Hd *);
void PickupGlow_ReleaseSprites(O *o)
{
  Hd *s;
  u32 i;
  for (i = 0; i < 3; i++)
  {
    s = o->sprite[i];
    if (o->sprite[i]->tab[s->index].size != 0xffffffff)
    {
      s->tab[s->index].size = 0xffffffff;
      PageTable_RemoveUse(o->x0 + 0xc, o->sprite[i]);
    }
  }
  o->owner = 0;
  o->at = 0;
}
