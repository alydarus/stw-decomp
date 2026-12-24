/* 8024415c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumePool_Free */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p0[16]; void *xa; void *xb;  int xc; char pq[12]; char *xd; void *xe; void *xf; } O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void SpriteManager_Free(void *, int);
void __dt__15DirtPlumeEffectFv(void);
void __dt__10SpritePageFv(void);
inline static void h(O *o, int z)
{
  int i;
  if (o->xa) { __destroy_new_array(o->xa, __dt__15DirtPlumeEffectFv); o->xa = 0; }
  if (o->xb) { Memory_Free(o->xb); o->xb = 0; }
  for (i = z; i < o->xc; i++) SpriteManager_Free(D_8038b774, *((u16 *) ((o->xd + (i * 8)) + 4)));
  if (o->xd) { __destroy_new_array(o->xd, __dt__10SpritePageFv); o->xd = 0; }
  if (o->xe) { Memory_Free(o->xe); o->xe = 0; }
  if (o->xf) { __destroy_new_array(o->xf, __dt__10SpritePageFv); o->xf = 0; }
}
void DirtPlumePool_Free(O *o) { h(o, 0); }

