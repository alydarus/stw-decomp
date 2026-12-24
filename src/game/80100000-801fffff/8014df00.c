/* 8014df00 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8014df00 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct M
{
  char pad0[0x34];
  int x34;
  char pad1[0x30c - 0x38];
  void *x30c[8];
} M;
typedef struct O
{
  char pad0[0xc4];
  int xc4;
  char pad1[0x34c - 0xc8];
  int x34c;
} O;
typedef struct A
{
  char pad0[0x20];
  O *x20;
  char pad1[0x5c - 0x24];
  s8 x5c;
} A;
typedef struct Q
{
  char pad0[0x370];
  void *x370;
} Q;
extern M *fn_80155e18(void);
extern void fn_8014e474(void *, int, int, int);
extern void ActiveCharacters_RumbleShort(void *);
extern void ActiveCharacters_RumbleLong(void *);
extern void fn_801472a8(void *, int);
extern void idx_8014ae48(M *, O *, int);
extern char D_80358f58[];
extern char D_803a871c[];
inline static u8 isx(O *o)
{
  u8 t = 0;
  if ((o->xc4 == 0x44) || (o->xc4 == 0x27))
    t = 1;
  return t;
}

inline static void act(A *a, int u, int v, int x)
{
  int i = a->x5c;
  M *m = fn_80155e18();
  fn_8014e474(m->x30c[i], u, v, x);
  m->x34 = i;
  ActiveCharacters_RumbleShort(D_80358f58);
  fn_801472a8(D_803a871c, 3);
  ActiveCharacters_RumbleLong(D_80358f58);
}

inline static O *geto(A *a) { O *o = a->x20; return o; }
void fn_8014df00(A *a, int unused, int x, int k, Q *q)
{
  O *o = geto(a);
  if (o->x34c == 2)
    return;
  if (isx(o))
  {
    switch (k)
    {
      case 2: case 3: case 4:
        act(a, 0, 1, x);
        break;
      case 0: case 1: case 5: case 6:
      default:
        return;
      case 7:
        return;
    }
  }
  else
  {
    void *p = q->x370;
    switch (k)
    {
      case 0:
        if (p)
          act(a, 0, 0, x);
        break;
      case 3:
        if (p)
          act(a, 1, 0, x);
      case 4:
        break;
      case 5:
      case 6:
        idx_8014ae48(fn_80155e18(), o, k);
        break;
      case 7:
        break;
    }
  }
}