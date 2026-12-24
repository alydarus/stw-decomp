/* 80225d60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ShrineGlow_ReleaseSprites_b */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int a; int b; int c; u32 x0c; } Ent;
typedef struct { Ent *tab; u16 pad; u16 h6; } Hd;
typedef struct { char p[0x3c]; Hd *h[2]; char *x44; } O;
extern void PageTable_RemoveUse(void *, Hd *);
void ShrineGlow_ReleaseSprites_b(O *o)
{
  Hd *new_var;
  u32 i;
  for (i = 0; i < 2; i++)
  {
    new_var = o->h[i];
    if (o->h[i]->tab[new_var->h6].x0c != 0xffffffff)
    {
      new_var->tab[new_var->h6].x0c = 0xffffffff;
      PageTable_RemoveUse(o->x44 + 0xc, o->h[i]);
    }
  }
}
