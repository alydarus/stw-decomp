/* 80052efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80052efc */
#include "match/ctx.h"
typedef struct 
{
  u8 b0 : 1;
  u8 b1 : 1;
  u8 b2 : 1;
  u8 b3 : 1;
  u8 b4 : 1;
  u8 b5 : 1;
  u8 b6 : 1;
  u8 b7 : 1;
} BA;
typedef struct 
{
  float m[4][4];
} M44;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  char p0[0x60];
  float m[6][3];
  char pa8[8];
  int tab[6];
} Tb;
typedef struct 
{
  int x0;
  int x4;
  char p8[0x61c - 8];
  int x61c;
  char p620[4];
  u8 x624;
  char p625[5];
  u8 x62a;
} P;
typedef struct 
{
  char p0[0xbc];
  Tb *xbc;
  char pc0[4];
  int xc4;
  char pc8[0x188 - 0xc8];
  P *x188;
  M44 *x18c;
  char p190[0x1ac - 0x190];
  int x1ac;
  char p1b0[0x233 - 0x1b0];
  BA x233;
  char p234[0x254 - 0x234];
  int x254;
  char p258[0x31a - 0x258];
  short x31a;
  char p31c[0x34c - 0x31c];
  int x34c;
  char p350[0x5d0 - 0x350];
  BA x5d0;
  char p5d1[0x5f4 - 0x5d1];
  int x5f4;
} O;
extern char sda_m662c;
extern M44 D_80350938;
extern char D_8038d9e0[];
extern u16 fn_8005ad5c(int, int);
extern void fn_8015e46c(O *, int, int);
extern float fn_8007c188(void *);
extern void fn_800e0028(void *, V3 *, float);
extern void fn_8004b050(O *, O *, int);
extern void fn_800468e0(O *, int, O *, int);
extern void fn_80040524(O *);
inline static int sc(O *b, int v)
{
  int s;
  u8 k;
  Tb *t;
  s = b->x5f4;
  t = b->xbc;
  if (s >= 6)
    s = 0;
  k = t->tab[s];
  if (k >= 3)
    k = 0;
  return (int) (((float) v) * t->m[s][k]);
}

inline static M44 *bone(O *o)
{
  u8 i;
  if (o->x188 == 0)
    return &D_80350938;
  i = o->x188->x62a;
  if (i >= o->x188->x4)
    i = o->x188->x624;
  return &o->x18c[i];
}
inline static void Pos(V3 *p, M44 *m)
{
  float z = m->m[2][3], y = m->m[1][3], x = m->m[0][3];
  p->x = x; p->y = y; p->z = z;
}
inline static int scale(O *a, O *b, int v)
{
  int d = v;
  if (b->xc4 == 0)
    d = sc(b, d);
  else if (a->xc4)
    d = v << 2;
  return d;
}
inline static void Set3(V3 *p, float x, float y, float z)
{
  p->x = x; p->y = y; p->z = z;
}
void fn_80052efc(O *a, O *b)
{
  if (a->x233.b1)
    return;
  if (b->x254 == 0xce)
  {
    int hp;
    int v;
    hp = a->x31a;
    v = fn_8005ad5c(b->x188->x61c, b->x1ac);
    if (b->xc4 == 0)
      v = sc(b, v);
    else
      v <<= 2;
    if (v >= hp)
      fn_8015e46c(a, 0x10, -1);
    if (a->x233.b5)
    {
      M44 *m;
      float r;
      r = fn_8007c188(&sda_m662c);
      m = bone(a);
      {
        V3 p;
        float x, y, z;
        z = m->m[2][3]; y = m->m[1][3]; x = m->m[0][3];
        p.x = x; p.y = y; p.z = z;
        fn_800e0028(D_8038d9e0, &p, r);
      }
    }
    fn_8004b050(a, b, 0);
  }
  else if (b->x254 == 0x27)
  {
    int v;
    int hp;
    int d;
    v = fn_8005ad5c(b->x188->x61c, b->x1ac);
    hp = a->x31a;
    d = (u16)v;
    if (b->xc4 == 0)
      d = sc(b, d);
    else if (a->xc4)
      d = v << 2;
    if (d >= hp)
    {
      u8 r;
      u8 bit;
      if (hp)
        fn_800468e0(a, hp - 1, b, 0);
      bit = a->x5d0.b3;
      r = 0;
      if (bit || a->x34c == 2 || a->x34c == 3)
        r = 1;
      if (!r)
      {
        r = 0;
        if (bit || a->x34c == 2 || a->x34c == 4 || a->x233.b0)
          r = 1;
        if (!r)
          fn_8004b050(a, b, 0);
      }
    }
    else
    {
      fn_800468e0(a, d, b, 0);
      if (b->xc4 == 0)
        fn_80040524(b);
    }
  }
}
