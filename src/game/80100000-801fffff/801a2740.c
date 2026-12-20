/* 801a2740 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a2740 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int a; int b; int c; u32 x0c; } Ent;
typedef struct { Ent *tab; u16 pad; u16 h6; } Hd;
typedef struct { char *x0; char p[0x20]; Hd *h[3]; } O;
extern void fn_8019a768(void *, Hd *);
void fn_801a2740(O *o)
{
  Hd *new_var;
  u32 i;
  for (i = 0; i < 3; i++)
  {
    new_var = o->h[i];
    if (o->h[i]->tab[new_var->h6].x0c != 0xffffffff)
    {
      new_var->tab[new_var->h6].x0c = 0xffffffff;
      fn_8019a768(o->x0 + 0xc, o->h[i]);
    }
  }
  *(int *)((char *)o + 0x14) = 0;
  *(int *)((char *)o + 0x18) = 0;
}
