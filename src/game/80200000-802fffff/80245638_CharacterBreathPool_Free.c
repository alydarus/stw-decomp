/* 80245638 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreathPool_Free */
#include "match/ctx.h"
/* releases the buffers of the object (fn_802c2f6c: array delete with a destructor, Memory_Free: free);
   field names are address names; v20 holds 8-byte entries with an id at +4 */
typedef struct 
{
  char pad0[8];
  void *v8;
  void *vc;
  char pad10[0xc];
  int count;
  char *v20;
  void *v24;
  void *v28;
} O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void SpriteManager_Free(void *, int);
void CharacterBreathEffect_dtor(void);
void __dt__10SpritePageFv(void);
inline static void fn_80245638_h(O *o, int z)
{
  int i;
  if (o->v8)
  {
    __destroy_new_array(o->v8, CharacterBreathEffect_dtor);
    o->v8 = 0;
  }
  if (o->vc)
  {
    Memory_Free(o->vc);
    o->vc = 0;
  }
  for (i = z; i < o->count; i++)
    SpriteManager_Free(D_8038b774, ((u16 *)(o->v20 + i * 8))[2]);

  if (o->v20)
  {
    __destroy_new_array(o->v20, __dt__10SpritePageFv);
    o->v20 = 0;
  }
  if (o->v28)
  {
    __destroy_new_array(o->v28, __dt__10SpritePageFv);
    o->v28 = 0;
  }
  if (o->v24)
  {
    Memory_Free(o->v24);
    o->v24 = 0;
  }
}

void CharacterBreathPool_Free(O *o)
{
  fn_80245638_h(o, 0);
}


