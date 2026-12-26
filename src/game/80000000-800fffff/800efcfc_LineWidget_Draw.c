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
  char *slots;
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
extern float Math_Sqrt(float);
extern float Math_Atan2(float, float);
extern int Math_RoundToByte(float);
extern V3 *V3_Set(V3 *, float, float, float);
extern S16 *First__11SpriteBlockFv(char *);
extern S4 *SpriteBlock_GetUvs(char *);
extern u8 *SpriteBlock_GetAngles(char *);
extern S4 *SpriteBlock_GetColours(char *);
extern void fn_800ffb3c(S16 *, V3 *);
extern void SpriteVertex_SetWidth(S16 *, u16);
extern void SpriteVertex_SetHeight(S16 *, int);
extern void SpriteUv_Set(S4 *, u8, u8, u8, u8);
extern void SetSpriteAngle(u8 *, int);
extern void Colour_Set(S4 *, u8, u8, u8, u8);
void Draw__10LineWidgetFv(O *o)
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
  len = Math_Sqrt((x * x) + (y * y)) / 65536.0f;
  ang = Math_RoundToByte((128.0f * Math_Atan2(x, y)) / 3.1415927f);
  e = (*o).sprite;
  idx = e & 0xf;
  base = ((char *) (*o->image).sheet->slots) + ((e >> 4) * 8);
  fn_800ffb3c(First__11SpriteBlockFv(base) + idx, V3_Set(&v, ((float) (o->x + (o->width / 2))) / 65536.0f, sda_m74e0->y_scale * (((float) ((*o).y + (o->height / 2))) / 65536.0f), 0.0f));
  SpriteVertex_SetWidth(First__11SpriteBlockFv(base) + idx, (*o->image).width);
  SpriteVertex_SetHeight(First__11SpriteBlockFv(base) + idx, len);
  l = o->image;
  a = l->v;
  b = l->u;
  SpriteUv_Set(SpriteBlock_GetUvs(base) + idx, b, a, (l->u + (*(*o).image).width) - 1, (l->v + o->image->height) - 1);
  SetSpriteAngle(idx + SpriteBlock_GetAngles(base), ang);
  Colour_Set(SpriteBlock_GetColours(base) + idx, o->red / 0xffff, o->green / 0xffff, o->blue / 0xffff, o->alpha / 0xffff);
}

