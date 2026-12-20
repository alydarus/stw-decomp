/* 800efa34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800efa34 */
#include "match/ctx.h"
typedef struct E8
{
  char b[8];
} E8;
typedef struct E16
{
  char b[16];
} E16;
typedef struct E4
{
  char b[4];
} E4;
typedef struct Q
{
  char p0[0xc];
  E8 *xc;
} Q;
typedef struct P
{
  int p0;
  Q *x4;
  short x8;
  short xa;
  short xc;
  short xe;
} P;
typedef struct G
{
  char p0[0xb4];
  f32 xb4;
} G;
typedef struct O
{
  char p0[8];
  int x8;
  int xc;
  char p10[0x2c - 0x10];
  int x2c;
  int x30;
  int x34;
  char p38[0x50 - 0x38];
  int x50;
  int x54;
  int x58;
  int x5c;
  char p60[0x84 - 0x60];
  u8 x84;
  u8 x85;
  char p86[0xd4 - 0x86];
  P *xd4;
  P *xd8;
  P *xdc;
  P *xe0;
  u16 xe4;
  u16 xe6;
  u16 xe8;
  u16 xea;
  char pec[4];
  unsigned int xf0;
  unsigned int xf4;
  struct 
  {
    char p[4];
    u8 x4;
  } *xf8;
} O;
typedef struct L
{
  char b[16];
} L;
extern G *sda_m74e0;
extern f32 sda2_m6330;
extern f32 sda2_m635c;
extern void *fn_800ff4b8(L *, f32, f32, f32);
extern E16 *fn_800ffa88(E8 *);
extern void fn_800ffb3c(E16 *, void *);
extern void fn_800ffb1c(E16 *, u16);
extern void fn_800ffafc(E16 *, int);
extern E4 *fn_800ffae4(E8 *);
extern void fn_800ffad0(E4 *, u8, u8, u8, u8);
extern u8 *fn_800ffabc(E8 *);
extern void fn_800ffab4(u8 *, u8);
extern E4 *fn_800ffa9c(E8 *);
extern void fn_80100134(E4 *, u8, u8, u8, u8);
void fn_800efa34(O *o, O *other)
{
  P *p;
  u16 s;
  void *r;
  L loc;
  u8 k;
  unsigned int ox;
  unsigned int oy;
  short y;
  short x;
  if (o->x84)
    return;
  k = o->xf8->x4;
  ox = o->xf0 * k * 0xff;
  oy = o->xf4 * k * 0xff;
  p = (o == other) ? (o->x85 ? o->xe0 : o->xdc) : (o->x85 ? o->xd8 : o->xd4);
  s = (o == other) ? (o->x85 ? o->xea : o->xe8) : (o->x85 ? o->xe6 : o->xe4);
  fn_800ffb3c(&fn_800ffa88(&p->x4->xc[s >> 4])[s & 0xf], fn_800ff4b8(&loc, (f32) (o->x8 + ox + o->x2c / 2) / 65536.0f,
                  sda_m74e0->xb4 * ((f32) (o->xc + oy + o->x30 / 2) / 65536.0f), sda2_m635c));
  fn_800ffb1c(&fn_800ffa88(&p->x4->xc[s >> 4])[s & 0xf], o->x2c / 0x10000);
  fn_800ffafc(&fn_800ffa88(&p->x4->xc[s >> 4])[s & 0xf], ((f32) (o->x30 / 0x10000)) * sda_m74e0->xb4);
  y = p->xa;
  x = p->x8;
  fn_800ffad0(&fn_800ffae4(&p->x4->xc[s >> 4])[s & 0xf], x, y, x + p->xc - 1, y + p->xe - 1);
  fn_800ffab4(&fn_800ffabc(&p->x4->xc[s >> 4])[s & 0xf], ((o->x34 / 360) << 8) / 0x10000);
  fn_80100134(&fn_800ffa9c(&p->x4->xc[s >> 4])[s & 0xf], o->x50 / 0xffff, o->x54 / 0xffff, o->x58 / 0xffff, o->x5c / 0xffff);
}
