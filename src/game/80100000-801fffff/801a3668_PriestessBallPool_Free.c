/* 801a3668 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessBallPool_Free */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p0[12]; void *xa; void *xb;  u32 xc; char pq[12]; char *xd; void *xe; void *xf; } O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void fn_80268d78(void *);
void SpriteManager_Free(void *, int);
void PriestessBall_dtor(void);
void __dt__13Page_80074914Fv(void);
inline static void h(O *o, int z)
{
  int i;
  if (o->xa) { __destroy_new_array(o->xa, PriestessBall_dtor); o->xa = 0; }
  if (o->xb) { fn_80268d78(o->xb); o->xb = 0; }
  for (i = z; i < o->xc; i++) SpriteManager_Free(D_8038b774, *((u16 *) ((o->xd + (i * 8)) + 4)));
  if (o->xd) { __destroy_new_array(o->xd, __dt__13Page_80074914Fv); o->xd = 0; }
  if (o->xe) { fn_80268d78(o->xe); o->xe = 0; }
  if (o->xf) { __destroy_new_array(o->xf, __dt__13Page_80074914Fv); o->xf = 0; }
}
void PriestessBallPool_Free(O *o) { h(o, 0); }
