/* 801a4dbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SampledEffectPool_Free */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { char p[0x2c]; char *x2c; void *x30; } E;
typedef struct { int n; E *e; } G;
typedef struct {
  char p0[0x10];
  void *x10;
  char *x14;
  void *x18;
  char p1c[0x28 - 0x1c];
  int x28;
  char *x2c;
  void *x30;
  void *x34;
  char p38[0x40 - 0x38];
  int x40;
  G *x44;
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
  if (o->x10)
  {
    __destroy_new_array(o->x10, __dt__15ParticleEmitterFv);
    o->x10 = 0;
  }
  if (o->x14)
  {
    del(o->x14);
    o->x14 = 0;
  }
  if (o->x18)
  {
    Memory_Free(o->x18);
    o->x18 = 0;
  }
  for (i = z; i < o->x28; i++)
    SpriteManager_Free(D_8038b774, *((u16 *) ((o->x2c + (i * 8)) + 4)));
  if (o->x2c)
  {
    __destroy_new_array(o->x2c, __dt__10SpritePageFv);
    o->x2c = 0;
  }
  if (o->x30)
  {
    Memory_Free(o->x30);
    o->x30 = 0;
  }
  if (o->x34)
  {
    __destroy_new_array(o->x34, __dt__10SpritePageFv);
    o->x34 = 0;
  }
  for (i = 0; i < o->x40; i++)
  {
    for (j = 0; j < o->x44[i].n; j++)
    {
      e = &o->x44[i].e[j];
      del(e->x2c);
      __destroy_new_array(e->x30, ParticleTime_dtor);
    }
    o->x44[i].n = 0;
    del(o->x44[i].e);
    o->x44[i].e = 0;
  }
  __destroy_new_array(o->x44, ParticleEmitterStateList_dtor);
  o->x44 = 0;
  o->x40 = 0;
}

void SampledEffectPool_Free(O *o)
{
  body(o, 0);
}
