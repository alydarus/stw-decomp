/* 800efcfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800efcfc */
#include "match/ctx.h"
typedef struct 
{
  char b[16];
} S16;
typedef struct 
{
  char b[4];
} S4;
typedef struct 
{
  char p[0xc];
  int xc;
} L2;
typedef struct 
{
  char p[4];
  L2 *x4;
  short x8;
  short xa;
  short xc;
  short xe;
} L;
typedef struct O
{
  char p0[8];
  int x8;
  int xc;
  char p10[0x2c - 0x10];
  int x2c;
  int x30;
  char p34[0x50 - 0x34];
  int x50;
  int x54;
  int x58;
  int x5c;
  char p60[0x84 - 0x60];
  u8 x84;
  char p85[0xd4 - 0x85];
  L *xd4;
  char pd8[0xe4 - 0xd8];
  u16 xe4;
} O;
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  char p[0xb4];
  float xb4;
} G;
extern G *sda_m74e0;
extern float fn_801001dc(float);
extern float fn_801001bc(float, float);
extern int fn_80100150(float);
extern V3 *fn_800ff4b8(V3 *, float, float, float);
extern S16 *fn_800ffa88(char *);
extern S4 *fn_800ffae4(char *);
extern u8 *fn_800ffabc(char *);
extern S4 *fn_800ffa9c(char *);
extern void fn_800ffb3c(S16 *, V3 *);
extern void fn_800ffb1c(S16 *, u16);
extern void fn_800ffafc(S16 *, int);
extern void fn_800ffad0(S4 *, u8, u8, u8, u8);
extern void fn_800ffab4(u8 *, int);
extern void fn_80100134(S4 *, u8, u8, u8, u8);
void fn_800efcfc(O *o)
{
  float x;
  float y;
  float len;
  unsigned e;
  V3 v;
  V3 *h;
  int ang;
  char *base;
  int idx;
  short a;
  L *l;
  short b;
  if (o->x84 != 0)
    return;
  x = (float) o->x2c;
  y = ((float) (-o->x30)) * sda_m74e0->xb4;
  len = fn_801001dc((x * x) + (y * y)) / 65536.0f;
  ang = fn_80100150((128.0f * fn_801001bc(x, y)) / 3.1415927f);
  e = (*o).xe4;
  idx = e & 0xf;
  base = ((char *) (*o->xd4).x4->xc) + ((e >> 4) * 8);
  fn_800ffb3c(fn_800ffa88(base) + idx, fn_800ff4b8(&v, ((float) (o->x8 + (o->x2c / 2))) / 65536.0f, sda_m74e0->xb4 * (((float) ((*o).xc + (o->x30 / 2))) / 65536.0f), 0.0f));
  fn_800ffb1c(fn_800ffa88(base) + idx, (*o->xd4).xc);
  fn_800ffafc(fn_800ffa88(base) + idx, len);
  l = o->xd4;
  a = l->xa;
  b = l->x8;
  fn_800ffad0(fn_800ffae4(base) + idx, b, a, (l->x8 + (*(*o).xd4).xc) - 1, (l->xa + o->xd4->xe) - 1);
  fn_800ffab4(idx + fn_800ffabc(base), ang);
  fn_80100134(fn_800ffa9c(base) + idx, o->x50 / 0xffff, o->x54 / 0xffff, o->x58 / 0xffff, o->x5c / 0xffff);
}

