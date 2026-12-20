/* 80080474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80080474 */
#include "match/ctx.h"
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} GXColor;
typedef struct Mat
{
  int x0;
  int x4;
  int x8;
  int xc;
  int x10;
  int x14;
  int x18;
  int x1c;
  u8 x20;
  u8 x21;
  u8 x22;
  u8 x23;
  u8 x24;
  char p25[3];
  float x28;
} Mat;
typedef struct S32
{
  char p[0x20];
} S32;
typedef struct ME
{
  Mat *x0;
  S32 *x4;
  char p8[0xc];
} ME;
typedef struct B
{
  char p0[0x3bc];
  ME mats[80];
  u16 idx[80];
  S32 arr[1];
} B;
typedef struct M44
{
  float m[4][4];
} M44;
typedef struct X
{
  GXColor x0;
  u8 x4;
  char p5[3];
  M44 m;
} X;
typedef struct DL
{
  void *x0;
  u32 x4;
} DL;
typedef struct L
{
  struct L *x0;
  X *x4;
  DL *x8;
} L;
typedef struct H
{
  L *x0;
  char p4[8];
} H;
typedef struct TT
{
  int x0;
  char p4[0xc];
  int x10;
  char p14[4];
  u8 x18;
  char p19;
  u8 x1a;
  char p1b;
} TT;
static char D_80365f28[0x3bc] = {0};
static ME D_mats[80] = {0};
static u16 D_idx[80] = {0};
static S32 D_arr[4] = {0};
extern H D_80367224[];
extern char D_803848a8[];
extern char D_803180a4[];
extern u32 sda_m7ed8;
extern u32 sda_m7404;
extern Mat *sda_m7458;
extern int sda_m7424;
extern TT *sda_m7428;
extern int sda_m744c;
extern u32 sda_m7434;
extern void fn_802b806c(int);
extern void fn_802baf70(int, int, int, int);
extern void fn_802ba9a4(int, u8, int, int, u8);
extern void fn_802bb050(u8);
extern void fn_802bb01c(u8, int, u8);
extern void fn_802bb858(float, float);
extern void fn_802b9b44(S32 *, int);
extern void fn_802b6c48(void);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b67fc(int, int);
extern void fn_802b71e4(int, int, int);
extern void fn_8029cff0(void *, void *, void *);
extern void fn_802bb5a0(void *, int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_802ba824(int, int);
extern void fn_802ba880(int, int);
extern void fn_802ba7c0(int, GXColor);
extern void fn_802bb400(void *, u32);
inline static void setMode(int m)
{
  if (sda_m744c != m)
  {
    if (sda_m744c != 0)
    {
      fn_8007d4b0((int) sda_m744c);
      sda_m744c = 0;
    }
    if (0 != m)
    {
      fn_8007df54(m);
      sda_m744c = m;
    }
  }
}

/* sibling 8007fc88 shape: the two texture modes are function-scope ints */
void fn_80080474(void)
{
  int ma, mb;
  u32 i;
  for (i = 0; i < sda_m7434; i++)
  {
    Mat *mt;
    ME *me;
    L *l;
    S32 **pt;
    u32 tex0;
    u16 id;
    TT *t;
    unsigned long tex1;
    id = D_idx[i];
    l = D_80367224[id].x0;
    if (0 == l)
    {
      continue;
    }
    if (id > sda_m7ed8)
    {
      continue;
    }
    if (id < sda_m7404)
    {
      continue;
    }
    me = &D_mats[id];
    pt = &me->x4;
    if (*pt == 0)
    {
      ma = 0xb;
      mb = 0xc;
    }
    else
    {
      ma = 9;
      mb = 0xa;
    }
    mt = me->x0;
    if (sda_m7458 != mt)
    {
      fn_802b806c(mt->x0);
      fn_802baf70(mt->x4, mt->x8, mt->xc, mt->x10);
      fn_802ba9a4(mt->x14, mt->x20, mt->x18, mt->x1c, mt->x21);
      fn_802bb050(mt->x22);
      fn_802bb01c(mt->x23, 3, mt->x24);
      fn_802bb858(1.0f, mt->x28);
      sda_m7458 = mt;
    }
    if ((*pt) != 0)
    {
      fn_802b9b44(*pt, 4);
    }
    if ((*pt) == 0)
    {
      t = &sda_m7428[sda_m7424 - 1];
    }
    else
    {
      t = &sda_m7428[((*pt) - D_arr) - 4];
    }
    tex1 = (t->x1a) ? (t->x10) : (0);
    tex0 = (t->x18) ? (t->x0) : (0);
    fn_802b6c48();
    fn_802b6c80(0, 9, 1, 3, 0);
    fn_802b67fc(9, (tex0) ? (3) : (1));
    if (tex0)
    {
      fn_802b71e4(9, (int)tex0, 6);
    }
    fn_802b6c80(0, 0xb, 0, 0, 0);
    fn_802b67fc(0xb, 1);
    fn_802b6c80(0, 0xd, 1, 3, 0);
    fn_802b67fc(0xd, (tex1) ? (3) : (1));
    if (tex1)
    {
      fn_802b71e4(0xd, tex1, 4);
    }
    do
    {
      X *x;
      DL *d = l->x8;
      x = l->x4;
      if (x)
      {
        M44 m;
        float o[3][4];
        m = x->m;
        m.m[0][0] *= 0.0009765625f;
        m.m[0][1] *= 0.0009765625f;
        m.m[0][2] *= 0.0009765625f;
        m.m[1][0] *= 0.0009765625f;
        m.m[1][1] *= 0.0009765625f;
        m.m[1][2] *= 0.0009765625f;
        m.m[2][0] *= 0.0009765625f;
        m.m[2][1] *= 0.0009765625f;
        m.m[2][2] *= 0.0009765625f;
        fn_8029cff0(D_803848a8, &m, o);
        fn_802bb5a0(o, 0);
        if (l->x4->x4)
        {
          setMode(mb);
          fn_802ba824(0, 0xc);
          fn_802ba880(0, 0x1c);
          fn_802ba7c0(0, l->x4->x0);
        }
        else
        {
          setMode(ma);
        }
      }
      else
      {
        float o2[3][4];
        fn_8029cff0(D_803848a8, D_803180a4, o2);
        fn_802bb5a0(o2, 0);
        setMode(ma);
      }
      fn_802bb400(d->x0, d->x4);
      l = l->x0;
    }
    while (l);
  }

}

