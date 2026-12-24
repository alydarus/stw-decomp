/* 801c2654 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerEffect_free */
#include "match/ctx.h"
typedef struct 
{
  char p0[8];
  void *items;
  void *active;
  char p10[0xc];
  int page_count;
  char *pages;
  void *used_bits;
  void *quads;
} O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void SpriteManager_Free(void *, int);
void Flamethrower_dtor(void);
void __dt__10SpritePageFv(void);
inline static void fn_801c2654_h(O *o, int z)
{
  int i;
  if (o->items)
  {
    __destroy_new_array(o->items, Flamethrower_dtor);
    o->items = 0;
  }
  if (o->active)
  {
    Memory_Free(o->active);
    o->active = 0;
  }
  for (i = z; i < o->page_count; i++)
    SpriteManager_Free(D_8038b774, *((u16 *) ((o->pages + (i * 8)) + 4)));

  if (o->pages)
  {
    __destroy_new_array(o->pages, __dt__10SpritePageFv);
    o->pages = 0;
  }
  if (o->quads)
  {
    __destroy_new_array(o->quads, __dt__10SpritePageFv);
    o->quads = 0;
  }
  if (o->used_bits)
  {
    Memory_Free(o->used_bits);
    o->used_bits = 0;
  }
}

void FlamethrowerEffect_free(O *o)
{
  fn_801c2654_h(o, 0);
}


