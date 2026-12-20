/* 801b7344 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801b7344 */
#include "match/ctx.h"
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  char p[4];
  int x4;
  char p8[0x624 - 8];
  u8 x624[0x10];
} T;
typedef struct 
{
  char p[0x188];
  T *x188;
  M44 *x18c;
  char p190[0x5cc - 0x190];
  int x5cc;
} Q;
typedef struct 
{
  char p[8];
  M44 m;
} E;
typedef struct 
{
  unsigned x0;
  int x4;
  unsigned x8;
  E *xc;
} O;
extern M44 D_803c76ac;
inline static M44 *getm(Q *q, int c)
{
  T *t = q->x188;
  u8 idx;
  if (t == 0)
    return &D_803c76ac;
  idx = t->x624[c];
  if (idx >= t->x4)
    idx = t->x624[0];
  return &q->x18c[idx];
}

void fn_801b7344(O *o, Q *q)
{
  if (o->x8 >= o->x0)
    return;
  if (q->x5cc & 0x55) {
    M44 *m = getm(q, 0xc);
    {
      M44 *d = &o->xc[o->x8].m;
      *d = *m;
    }
  } else {
    M44 *m = getm(q, 9);
    {
      M44 *d = &o->xc[o->x8].m;
      *d = *m;
    }
  }
  o->x8++;
}
