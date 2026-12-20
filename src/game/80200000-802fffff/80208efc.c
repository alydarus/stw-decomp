/* 80208efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80208efc */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { int a; int b; int c; u32 x0c; } Ent;
typedef struct { Ent *tab; u16 pad; u16 h6; } Hd;
typedef struct { char p[0x20]; char *x20; char q[0x1104 - 0x24]; Hd *h[0x78]; } O;
extern void fn_8019a768(void *, Hd *);
extern void fn_802093b4(O *);
void fn_80208efc(O *o)
{
  Hd *new_var;
  u32 i;
  for (i = 0; i < 0x78; i++)
  {
    new_var = o->h[i];
    if (o->h[i]->tab[new_var->h6].x0c != 0xffffffff)
    {
      new_var->tab[new_var->h6].x0c = 0xffffffff;
      fn_8019a768(o->x20 + 0xc, o->h[i]);
    }
  }
  fn_802093b4(o);
}
