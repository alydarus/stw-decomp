/* 800bc058 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustParticle_Init */
#include "match/ctx.h"
/* DustParticle_Init: CLEAN121 clean rewrite; vertex-block pointers as u8 *pb = (u8 *)b; pb += i; (family [CR4a], cf. exact 800be2fc) */
inline static void set3__(float *v, float x, float y, float z)
{
  v[0] = x;
  v[1] = y;
  v[2] = z;
}

typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} C4;
typedef struct 
{
  V3 v;
  u32 c;
} En;
typedef struct 
{
  En e[16];
  int w[16];
  C4 col[16];
  u8 b[16];
} Bk;
typedef struct 
{
  Bk *x0;
  char p4[2];
  u16 x6;
} E;
typedef struct 
{
  V3 x14;
} T;
typedef struct 
{
  u8 x4;
  char p5;
  u16 x6;
  u16 x8;
  char pa[2];
  float xc;
  C4 x10;
  float x14;
  u8 x18;
} P;
typedef struct 
{
  char p0[0xf];
  u8 x13;
} P2;
typedef struct 
{
  V3 pos;
  float xc;
  E *x14;
  float x18;
  u8 x1c;
  u8 x1d;
  u8 x1e;
  u8 x1f;
  u16 x20;
  u16 x22;
} O;
typedef struct 
{
  char p0[0xc];
  int xc;
} X;
extern float sda_m7524;
extern char sda_m6630;
extern void PageTable_AddUse(int *, E *);
extern u8 Rng_range(void *, int, int);
inline static void setcol(u8 *d, C4 c, u8 f)
{
  if (f)
    c.a = 0;
  d[0x140] = c.r;
  d[0x141] = c.g;
  d[0x142] = c.b;
  d[0x143] = c.a;
}

inline static void init(O *o, const P *p, V3 *pos)
{
  o->x18 = p->x14 * sda_m7524;
  o->x1c = p->x10.a;
  o->x20 = p->x6;
  o->x22 = p->x8;
  o->xc = p->xc;
  o->x1e = o->x1d = p->x4;
  o->x1f = p->x18;
  o->pos.x = pos->x;
  o->pos.y = pos->y;
  o->pos.z = pos->z;
}

void DustParticle_Init(O *o, const T *t, V3 pos, P p, X *x)
{
  u32 c;
  PageTable_AddUse(&x->xc, o->x14);
  c = p.x6;
  init(o, &p, &pos);
  c |= c << 16;
  {
    E *h = o->x14;
    int i = h->x6;
    Bk *b = h->x0;
    En *e = &b->e[i];
    u8 *pb = (u8 *)b; u8 *pc;
    pb += i;
    pc = (u8 *)b + i * 4;
    e->c = c;
    e->v.x = t->x14.x;
    e->v.y = t->x14.y;
    e->v.z = t->x14.z;
    pb[0x180] = Rng_range(&sda_m6630, 0, 0xff);
    setcol(pc, p.x10, o->x1f);
  }
}
