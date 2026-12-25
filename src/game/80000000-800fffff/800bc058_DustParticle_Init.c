/* 800bc058 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustParticle_Init */
/* Field names: 800bc18c (DustParticle_Update), which reads the particle; the parameters go into the fields of the same names. */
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
  Bk *strip;
  char p4[2];
  u16 idx;
} E;
typedef struct 
{
  V3 pos;
} T;
typedef struct 
{
  u8 life;
  char p1;
  u16 c0;
  u16 c1;
  char p6[2];
  float damp;
  C4 colour;
  float gravity;
  u8 fade_in;
} P;
typedef struct 
{
  char p0[0xf];
  u8 x13;
} P2;
typedef struct 
{
  V3 velocity;
  float damp;
  E *slot;
  float gravity;
  u8 alpha;
  u8 life;
  u8 max_life;
  u8 fade_in;
  u16 c0;
  u16 c1;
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

inline static void init(O *o, const P *p, V3 *velocity)
{
  o->gravity = p->gravity * sda_m7524;
  o->alpha = p->colour.a;
  o->c0 = p->c0;
  o->c1 = p->c1;
  o->damp = p->damp;
  o->max_life = o->life = p->life;
  o->fade_in = p->fade_in;
  o->velocity.x = velocity->x;
  o->velocity.y = velocity->y;
  o->velocity.z = velocity->z;
}

void DustParticle_Init(O *o, const T *t, V3 velocity, P p, X *x)
{
  u32 c;
  PageTable_AddUse(&x->xc, o->slot);
  c = p.c0;
  init(o, &p, &velocity);
  c |= c << 16;
  {
    E *h = o->slot;
    int i = h->idx;
    Bk *b = h->strip;
    En *e = &b->e[i];
    u8 *pb = (u8 *)b; u8 *pc;
    pb += i;
    pc = (u8 *)b + i * 4;
    e->c = c;
    e->v.x = t->pos.x;
    e->v.y = t->pos.y;
    e->v.z = t->pos.z;
    pb[0x180] = Rng_range(&sda_m6630, 0, 0xff);
    setcol(pc, p.colour, o->fade_in);
  }
}
