/* 801bd460 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801bd460 */
#include "match/ctx.h"
struct F8
{
  u8 a0 : 1;
  u8 a1 : 1;
  u8 a2 : 1;
  u8 a3 : 1;
  u8 a4 : 1;
  u8 a5 : 1;
  u8 a6 : 1;
  u8 a7 : 1;
};
typedef struct 
{
  char p0[0x233];
  struct F8 x233;
  struct F8 x234;
  char p235[0x239 - 0x235];
  u8 x239;
  char p23a[0x24c - 0x23a];
  struct F8 x24c;
  struct F8 x24d;
  char p24e[0x30c - 0x24e];
  struct F8 x30c;
  char p30d[0x34c - 0x30d];
  int x34c;
  char p350[0x5d0 - 0x350];
  struct F8 x5d0;
} A;
typedef struct 
{
  A *x0;
  int x4;
  f32 x8;
  f32 xc;
  f32 x10;
  int x14;
  u16 x18;
  struct F8 x1a;
  char p1b[5];
  char x20[4];
  int x24;
} T;
typedef struct 
{
  char p[0x1fe4];
  int x1fe4;
} O;
extern f32 D_80360434[];
extern char *sda_m69c0;
extern void fn_801bd6ac(O *, T *);
extern void fn_801bd728(O *, int *);
extern int fn_8024a568(char *, A *);
extern void fn_8004f294(A *, int, int, int);
extern void fn_800228d0(struct F8 *);
extern void fn_8018072c(char *, char *);
inline static int busy(A *p)
{
  int r = 0;
  if ((p->x5d0.a3 || (p->x34c == 2)) || (p->x34c == 3))
    r = 1;
  return r;
}

int fn_801bd460(O *o, T *t, int a)
{
  if (t->xc < D_80360434[0] || !(t->x0->x239 & 1))
  {
    fn_801bd6ac(o, t);
    fn_801bd728(o, &a);
    return 0;
  }
  if ((-1) == t->x14)
  {
    t->x14 = fn_8024a568(0xc4 + sda_m69c0, t->x0);
    if (t->x14 == (-1))
    {
      if (t->x8 < (D_80360434[0] - 0.5f))
      {
        fn_801bd6ac(o, t);
        fn_801bd728(o, &a);
        return 0;
      }
      return 1;
    }
    o->x1fe4--;
  }
  if (!t->x0->x233.a1)
  {
    if (t->x1a.a4 && (t->x10 <= D_80360434[0]))
    {
      t->x10 = 1.0f + D_80360434[0];
      fn_8004f294(t->x0, (short) t->x18, t->x4, 0);
      t->x1a.a5 = 1;
      if (((f32) t->x18) > 21.0f)
        t->x18 = 0x15;
    }
    if (t->x1a.a5)
    {
      A *p;
      if ((((!((u8) busy(t->x0))) && (!t->x0->x30c.a0)) && (!t->x0->x30c.a2)) && (!t->x0->x234.a0))
      {
        t->x1a.a5 = 0;
        p = t->x0;
        p->x24c.a1 = 1;
        p->x24c.a4 = 1;
        p->x24d.a3 = 1;
        fn_800228d0(&t->x0->x24c);
      }
    }
  }
  if (t->x24 != 0U)
    fn_8018072c(t->x20, 0x14 + ((char *) t->x0));
  return 1;
}

