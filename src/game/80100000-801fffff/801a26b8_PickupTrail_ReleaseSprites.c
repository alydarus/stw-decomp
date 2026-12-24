/* 801a26b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupTrail_ReleaseSprites; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   A sprite is a page and its index in the page (0x80220e98 draws the page: size word at +0xc of an entry, picture at +0x100, colour at +0x140, angle at +0x180). */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int a; int b; int c; u32 size; } Ent;
typedef struct { Ent *tab; u16 pad; u16 index; } Hd;
typedef struct { char *x0; char p[0xc8]; Hd *sprite[0x40]; char q[0x1dc - 0xcc - 0x100]; int glow; } O;
extern void PageTable_RemoveUse(void *, Hd *);
void PickupTrail_ReleaseSprites(O *o)
{
  Hd *s;
  u32 i;
  for (i = 0; i < 0x40; i++)
  {
    s = o->sprite[i];
    if (o->sprite[i]->tab[s->index].size != 0xffffffff)
    {
      s->tab[s->index].size = 0xffffffff;
      PageTable_RemoveUse(o->x0 + 0xc, o->sprite[i]);
    }
  }
  o->glow = 0;
}
