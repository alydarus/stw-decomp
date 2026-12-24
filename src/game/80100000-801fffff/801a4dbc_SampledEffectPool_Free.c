/* 801a4dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Free */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x2c]; char *pos; void *pairs; } E;
typedef struct { int n; E *e; } G;
typedef struct {
  char p0[0x10];
  void *emitters;
  char *boxes;
  void *order;
  char p1c[0x28 - 0x1c];
  int page_count;
  char *pages;
  void *used_bits;
  void *quads;
  char p38[0x40 - 0x38];
  int mid_flow_count;
  G *mid_flow;
} O;
extern char D_8038b774[];
void __destroy_new_array(void *, void *);
void Memory_Free(void *);
void SpriteManager_Free(void *, int);
void __dt__15ParticleEmitterFv(void);
void __dt__10SpritePageFv(void);
void ParticleTime_dtor(void);
void ParticleEmitterStateList_dtor(void);
static inline void del(void *p) { if (p) Memory_Free((char *)p - 0x10); }
inline static void body(O *o, int z)
{
  E *e;
  int j;
  int i;
  if (o->emitters)
  {
    __destroy_new_array(o->emitters, __dt__15ParticleEmitterFv);
    o->emitters = 0;
  }
  if (o->boxes)
  {
    del(o->boxes);
    o->boxes = 0;
  }
  if (o->order)
  {
    Memory_Free(o->order);
    o->order = 0;
  }
  for (i = z; i < o->page_count; i++)
    SpriteManager_Free(D_8038b774, *((u16 *) ((o->pages + (i * 8)) + 4)));
  if (o->pages)
  {
    __destroy_new_array(o->pages, __dt__10SpritePageFv);
    o->pages = 0;
  }
  if (o->used_bits)
  {
    Memory_Free(o->used_bits);
    o->used_bits = 0;
  }
  if (o->quads)
  {
    __destroy_new_array(o->quads, __dt__10SpritePageFv);
    o->quads = 0;
  }
  for (i = 0; i < o->mid_flow_count; i++)
  {
    for (j = 0; j < o->mid_flow[i].n; j++)
    {
      e = &o->mid_flow[i].e[j];
      del(e->pos);
      __destroy_new_array(e->pairs, ParticleTime_dtor);
    }
    o->mid_flow[i].n = 0;
    del(o->mid_flow[i].e);
    o->mid_flow[i].e = 0;
  }
  __destroy_new_array(o->mid_flow, ParticleEmitterStateList_dtor);
  o->mid_flow = 0;
  o->mid_flow_count = 0;
}

void SampledEffectPool_Free(O *o)
{
  body(o, 0);
}
