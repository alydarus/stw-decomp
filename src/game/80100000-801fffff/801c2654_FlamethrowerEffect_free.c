/* 801c2654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerEffect_free */
#include "match/ctx.h"
typedef struct 
{
  char p0[8];
  void *x8;
  void *xc;
  char p10[0xc];
  int x1c;
  char *x20;
  void *x24;
  void *x28;
} O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void fn_80268d78(void *);
void SpriteManager_Free(void *, int);
void Flamethrower_dtor(void);
void __dt__13Page_80074914Fv(void);
inline static void fn_801c2654_h(O *o, int z)
{
  int i;
  if (o->x8)
  {
    __destroy_new_array(o->x8, Flamethrower_dtor);
    o->x8 = 0;
  }
  if (o->xc)
  {
    fn_80268d78(o->xc);
    o->xc = 0;
  }
  for (i = z; i < o->x1c; i++)
    SpriteManager_Free(D_8038b774, *((u16 *) ((o->x20 + (i * 8)) + 4)));

  if (o->x20)
  {
    __destroy_new_array(o->x20, __dt__13Page_80074914Fv);
    o->x20 = 0;
  }
  if (o->x28)
  {
    __destroy_new_array(o->x28, __dt__13Page_80074914Fv);
    o->x28 = 0;
  }
  if (o->x24)
  {
    fn_80268d78(o->x24);
    o->x24 = 0;
  }
}

void FlamethrowerEffect_free(O *o)
{
  fn_801c2654_h(o, 0);
}


