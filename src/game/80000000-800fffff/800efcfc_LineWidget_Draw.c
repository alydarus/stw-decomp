/* 800efcfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func LineWidget_Draw */
/* Front-end element, 16.16 fixed point; names from what each value is passed to: 800ffb3c centre, 800ffb1c width, 800ffafc height,
 * 800ffad0 texel rectangle, 800ffab4 angle, 80100134 colour. The selected element (second argument) has its own images. */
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
  int slots;
} L2;
typedef struct 
{
  char p[4];
  L2 *sheet;
  short u;
  short v;
  short width;
  short height;
} L;
typedef struct O
{
  char p0[8];
  int x;
  int y;
  char p10[0x2c - 0x10];
  int width;
  int height;
  char p34[0x50 - 0x34];
  int red;
  int green;
  int blue;
  int alpha;
  char p60[0x84 - 0x60];
  u8 hidden;
  char p85[0xd4 - 0x85];
  L *image;
  char pd8[0xe4 - 0xd8];
  u16 sprite;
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
  float y_scale;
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
void LineWidget_Draw(O *o)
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
  if (o->hidden != 0)
    return;
  x = (float) o->width;
  y = ((float) (-o->height)) * sda_m74e0->y_scale;
  len = fn_801001dc((x * x) + (y * y)) / 65536.0f;
  ang = fn_80100150((128.0f * fn_801001bc(x, y)) / 3.1415927f);
  e = (*o).sprite;
  idx = e & 0xf;
  base = ((char *) (*o->image).sheet->slots) + ((e >> 4) * 8);
  fn_800ffb3c(fn_800ffa88(base) + idx, fn_800ff4b8(&v, ((float) (o->x + (o->width / 2))) / 65536.0f, sda_m74e0->y_scale * (((float) ((*o).y + (o->height / 2))) / 65536.0f), 0.0f));
  fn_800ffb1c(fn_800ffa88(base) + idx, (*o->image).width);
  fn_800ffafc(fn_800ffa88(base) + idx, len);
  l = o->image;
  a = l->v;
  b = l->u;
  fn_800ffad0(fn_800ffae4(base) + idx, b, a, (l->u + (*(*o).image).width) - 1, (l->v + o->image->height) - 1);
  fn_800ffab4(idx + fn_800ffabc(base), ang);
  fn_80100134(fn_800ffa9c(base) + idx, o->red / 0xffff, o->green / 0xffff, o->blue / 0xffff, o->alpha / 0xffff);
}

