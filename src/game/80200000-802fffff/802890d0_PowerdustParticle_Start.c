/* 802890d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerdustParticle_Start */
#include "match/ctx.h"
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
} V3;
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  u32 c;
} VX;
typedef struct 
{
  VX v[20];
  u8 col[16][4];
  u8 fl[16];
} VB;
typedef struct 
{
  VB *vb;
  u16 h4;
  u16 n;
} Q;
typedef struct 
{
  u8 b0;
  u8 p1;
  u16 h2;
  u16 h4;
  u16 h6;
  u16 h8;
  u8 pa[2];
  f32 vc;
  u8 b10;
  u8 b11;
  u8 b12;
  u8 b13;
  f32 v14;
  u8 b18;
} Prm;
typedef struct 
{
  V3 pos;
  f32 vc;
  Q *q;
  f32 v14;
  f32 v18;
  u8 b1c;
  u8 b1d;
  u8 b1e;
  u8 b1f;
  u16 h20;
  u16 h22;
} Part;
typedef struct 
{
  int a;
  int b;
} Rnd;
extern Rnd sda13_m6630;
extern f32 sda13_m7528;
f32 Rng_float(Rnd *);
void PageTable_AddUse(void *, Q *);
inline static int rr(u32 lo, const u16 *hp)
{
  f32 x = ((((f32) ((u32) (*hp))) - ((f32) lo)) * Rng_float(&sda13_m6630)) + ((f32) lo);
  if (x >= 0.0f)
    return (int) (x + 0.5f);
  return (int) (x - 0.5f);
}

inline static u32 pk(u32 a, u32 b)
{
  return b | (a << 16);
}

inline static u32 pk2(u16 a)
{
  return a | (a << 16);
}

void PowerdustParticle_Start(Part *p, const V3 *a, const V3 *b, const Prm *prm, char *sys)
{
    Q *q;
    int n;
    VB *vb;
    VX *v;
    u32 c;
    u8 *e;
    VB *y;
    u8 *d;
    VB *y2;
//END
    p->v18 = a->y;
    p->v14 = prm->v14 * sda13_m7528;
    p->b1c = prm->b13;
    p->h20 = rr(prm->h2, &prm->h4);
    p->h22 = rr(prm->h6, &prm->h8);
    p->pos.x = b->x;
    p->pos.y = b->y;
    p->pos.z = b->z;
    p->vc = prm->vc;
    p->b1d = prm->b0;
    p->b1e = prm->b0;
    p->b1f = prm->b18;
    PageTable_AddUse(sys + 0xc, p->q);
    q = p->q;
    n = q->n;
    vb = q->vb;
    v = &vb->v[n];
    d = (u8 *)vb + (n << 2); y2 = (VB *)d; d = (u8 *)y2;
    e = (u8 *)vb; e += n; y = (VB *)e; e = (u8 *)y;
    c = p->h20; c |= c << 16; v->c = c;
    v->x = a->x;
    v->y = a->y;
    v->z = a->z;
    e[0x180] = 0;
    d[0x140] = prm->b10; d[0x141] = prm->b11; d[0x142] = prm->b12; d[0x143] = prm->b13;
}
