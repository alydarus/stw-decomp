/* 802165a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MedusaBeamEffect_UpdateGroundRings */
#include "match/ctx.h"
typedef struct M
{
  f32 m[4][4];
} M;
typedef struct C4
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} C4;
typedef struct V4
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V4;
typedef struct E
{
  C4 col;
  char p4[4];
  M m;
  u8 on;
  char p49[3];
  f32 tm;
  char p50[0xc];
} E;
typedef struct TE
{
  char p[0x574];
  E e;
} TE;
typedef struct T
{
  char p[0x3c];
  int wait;
  V4 pos;
  char p50[0x574 - 0x50];
  E e[10];
} T;
extern M D_8034c0fc;
extern signed char sda_m7939;
extern void *sda_m7538;
const C4 sda2_m3f40 = { 0, 128, 0, 0 };
extern void Grid_PutPointOnGround(void *, V4 *, void *);
inline static int rnd(f32 t)
{
  return (t >= 0.0f) ? ((int) (t + 0.5f)) : ((int) (t - 0.5f));
}

void MedusaBeamEffect_UpdateGroundRings(T *t, f32 dt)
{
  int i;
  for (i = 0; i < 10; i++)
  {
    if (t->e[i].on)
    {
      M loc;
      int n;
      C4 c;
      V4 p;
      char out[0x10];
      f32 tm;
      f32 sc;
      t->e[i].tm -= dt;
      tm = t->e[i].tm;
      if (tm <= 0.0f)
      {
        t->e[i].tm = 0.0f;
        t->e[i].on = 0;
        t->wait--;
        continue;
      }
      sc = 10.0f * (1.0f - tm);
      if (!sda_m7939)
      {
        M *m = &D_8034c0fc;
        m->m[0][0] = 1.0f;
        m->m[0][1] = 0.0f;
        m->m[0][2] = 0.0f;
        m->m[0][3] = 0.0f;
        m->m[1][0] = 0.0f;
        m->m[1][1] = 1.0f;
        m->m[1][2] = 0.0f;
        m->m[1][3] = 0.0f;
        m->m[2][0] = 0.0f;
        m->m[2][1] = 0.0f;
        m->m[2][2] = 1.0f;
        m->m[2][3] = 0.0f;
        m->m[3][0] = 0.0f;
        m->m[3][1] = 0.0f;
        m->m[3][2] = 0.0f;
        m->m[3][3] = 1.0f;
        sda_m7939 = 1;
      }
      loc = D_8034c0fc;
      loc.m[0][0] = sc;
      loc.m[1][1] = 1.0f;
      loc.m[2][2] = sc;
      loc.m[3][3] = 1.0f;
      loc.m[3][0] = 0.0f;
      loc.m[2][0] = 0.0f;
      loc.m[1][0] = 0.0f;
      loc.m[3][1] = 0.0f;
      loc.m[2][1] = 0.0f;
      loc.m[0][1] = 0.0f;
      loc.m[3][2] = 0.0f;
      loc.m[1][2] = 0.0f;
      loc.m[0][2] = 0.0f;
      loc.m[2][3] = 0.0f;
      loc.m[1][3] = 0.0f;
      loc.m[0][3] = 0.0f;
      n = rnd(128.0f * tm);
      c = sda2_m3f40;
      c.r = n;
      c.b = n;
      c.a = n;
      {
        C4 c2 = c;
        E *e = (E *)((char *)t->e + i * 0x5c);
        e->col.r = c2.r;
        e->col.g = c2.g;
        e->col.b = c2.b;
        e->col.a = c2.a;
      }
      p.x = t->pos.x;
      p.y = t->pos.y;
      p.z = t->pos.z;
      p.w = t->pos.w;
      p.y += 1.0f;
      Grid_PutPointOnGround(sda_m7538, &p, out);
      p.y += 1.0f;
      loc.m[0][3] += p.x;
      loc.m[1][3] += p.y;
      loc.m[2][3] += p.z;
      ((E *)((char *)t->e + i * 0x5c))->m = loc;
    }
  }

}

