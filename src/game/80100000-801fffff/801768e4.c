/* 801768e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801768e4 */
#include "match/ctx.h"
extern char D_TBL[0x40];
void *fn_8006a218(void *, u32);
void fn_80066724(void *, int);
void fn_80066814(void *);
typedef struct 
{
  char p[0x14];
  u32 x14;
  char p18[4];
  u32 *x1c;
  u32 x20;
} T;
void fn_801768e4(T *t)
{
  char *tb;
  u32 i;
  if (t->x14)
    fn_80066724(fn_8006a218(D_TBL, t->x14), 0);
  for (i = 0, tb = D_TBL; i < t->x20; i++)
  {
    void *o = fn_8006a218(D_TBL, t->x1c[i]);
    if (o)
      fn_80066814(o);
  }

}

