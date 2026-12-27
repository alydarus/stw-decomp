/* 800b9b48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_Stop */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
extern "C" {
typedef struct 
{
  int a;
  int b;
  int c;
  int d;
} V4i;
typedef struct 
{
  V4i *data;
  char p4[2];
  u16 h6;
} X;
typedef struct 
{
  char p[0x10];
  X *slot;
  char p14[0xc];
} S;
typedef struct 
{
  char p[6];
  u16 n;
  S *x8;
  S **tab;
  char p10[0xc];
  char sprites[4];
} O;
extern void PageTable_RemoveUse(void *, X *);
inline static void body(O *o, int k, int z)
{
  int i;
  S *s = &o->x8[k];
  X *x = s->slot;
  if ((*((u32 *) (0xc + (((int) s->slot->data) + (s->slot->h6 << 4))))) != 0xffffffffu)
  {
    *((int *) (0xc + (((int) x->data) + (s->slot->h6 << 4)))) = -1;
    PageTable_RemoveUse(o->sprites, s->slot);
  }
  for (i = z; i < o->n; i++)
  {
    if (o->tab[i] == (&o->x8[k]))
    {
      o->n--;
      if (i != o->n)
      {
        S *t = o->tab[o->n];
        o->tab[o->n] = o->tab[i];
        o->tab[i] = t;
      }
      break;
    }
  }

}
}
struct DustEffects : EffectPool {    /* its class table, 8031c1e4, is written with this source */
    virtual void Stop(int index);                                 /* 800b9b48 */
};
void DustEffects::Stop(int k) {
    O *o = (O *)this;
  body(o, k, 0);
}


