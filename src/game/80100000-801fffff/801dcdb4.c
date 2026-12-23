/* 801dcdb4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801dcdb4 */
#include "match/ctx.h"
typedef struct BF
{
  u8 a : 1;
  u8 b : 1;
  u8 c : 1;
  u8 d : 1;
  u8 e : 1;
  u8 f : 1;
  u8 g : 1;
  u8 h : 1;
} BF;
typedef struct Mtx
{
  f32 m[16];
} Mtx;
typedef struct V4
{
  f32 m[19];
} V4;
typedef struct Ent
{
  char p[0x30];
  u8 x30h : 1;
  u8 x30l : 7;
  char p31[0xb];
  s8 x3c;
} Ent;
typedef struct Skel
{
  char p0[4];
  int x4;
  char p8[4];
  Ent *xc[0x186];
  u8 x624[0x24];
} Skel;
typedef struct T
{
  char p0[0xc4];
  int xc4;
  char pc8[0x234 - 0xc8];
  BF x234;
  char p235[0x24c - 0x235];
  BF x24c;
  BF x24d;
  char p24e[0x30c - 0x24e];
  BF x30c;
} T;
typedef struct O
{
  char p0[0xc4];
  int xc4;
  char pc8[0x188 - 0xc8];
  Skel *x188;
  Mtx *x18c;
  char p190[0x1ac - 0x190];
  int x1ac;
  char p1b0[0x588 - 0x1b0];
  T **x588;
  char p58c[0x598 - 0x58c];
  int x598;
  char p59c[0x5f4 - 0x59c];
  int x5f4;
} O;
typedef struct S
{
  char p0[4];
  O *x4;
  char p8[0x18 - 8];
  T *x18;
  char p1c[4];
  int x20;
  char p24[0x34 - 0x24];
  u8 x34;
  char p35[3];
  u8 x38;
  u8 x39;
  BF x3a;
  char p3b[0x4c - 0x3b];
  int x4c;
} S;
extern int D_80351b98[];
extern Mtx D_803cc428;
void WeaponVolume_world_points_single(int *, V4 *, Mtx *);
void WeaponVolume_world_points(int *, int, V4 *, Mtx *);
void fn_800266b0(int *, O *, V4 *);
unsigned char fn_80023f6c(int *, T *);
u8 fn_80047eac(T *, V4 *, int *, O *);
void fn_80023fa4(int *, T *);
u8 fn_80047c3c(T *, O *);
void fn_8004ac08(O *, T *);
void fn_800210a4(BF *, O *, int, int);
void fn_80051ea0(T *, int);
int Character_TakeMeleeHit(T *, O *, int);
inline static Mtx *GetBone(O *o, int b)
{
  Skel *k = o->x188;
  int m = D_80351b98[b];
  u8 i;
  s8 j;
  if (k == 0)
    return &D_803cc428;
  j = m;
  i = j;
  if (j < 0x23)
    i = k->x624[j];
  if (i >= k->x4)
    i = k->x624[0];
  return &o->x18c[i];
}

void fn_801dcdb4(S *s)
{
  V4 v;
  int w;
  T *t;
  O *o = s->x4;
  Ent *e = s->x4->x188->xc[s->x4->x1ac];
  int bone;
  if (!(e->x30l == 1))
  {
    bone = 0x3c;
  }
  else
  {
    bone = e->x3c;
  }
  if (bone == 0x3c)
  {
    WeaponVolume_world_points_single(&o->x5f4, &v, GetBone(s->x4, s->x4->x5f4));
  }
  else
  {
    WeaponVolume_world_points(&s->x4->x5f4, bone, &v, GetBone(s->x4, bone));
  }
  fn_800266b0(&s->x4c, s->x4, &v);
  t = 0;
  if (s->x18 && s->x3a.e)
  {
    t = s->x18;
  }
  else
    if (s->x4->x598 != 0)
  {
    t = *s->x4->x588;
  }
  if (!t)
  {
    return;
  }
  if (fn_80023f6c(&s->x20, t))
  {
    return;
  }
  if ((t->x234.b && (s->x4->x1ac != 0x40)) && (0x4b != s->x4->x1ac))
  {
    return;
  }
  if (t->x234.a)
  {
    if (((!(t->x30c.b && (!t->x30c.d))) && (t->xc4 != 0x3f)) && (t->xc4 != 0x48))
    {
      return;
    }
  }
  if (s->x34 >= 5)
  {
    return;
  }
  if (!fn_80047eac(t, &v, &w, s->x4))
  {
    return;
  }
  fn_80023fa4(&s->x20, t);
  if (fn_80047c3c(t, s->x4) != 0)
  {
    s->x38++;
    fn_8004ac08(s->x4, t);
    {
      BF *f = &t->x24c;
      f->b = 1;
      f->e = 1;
      f[1].d = 1;
    }
    fn_800210a4(&t->x24c, s->x4, 4, 0);
    if ((s->x4->xc4 == 0) || (t->xc4 == 0))
    {
      fn_80051ea0(t, (int)(s->x4));
    }
  }
  else
  {
    int r = Character_TakeMeleeHit(t, s->x4, 0);
    if (0 == r)
    {
      s->x38++;
    }
    else
      if (r == 2)
    {
      s->x39++;
    }
  }
}
