/* 800efa34 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SliderWidget_Draw */
/* Front-end element, 16.16 fixed point; names from what each value is passed to: 800ffb3c centre, 800ffb1c width, 800ffafc height,
 * 800ffad0 texel rectangle, 800ffab4 angle, 80100134 colour. The selected element (second argument) has its own images. Moved by step for each count. */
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
  E8 *slots;
} Q;
typedef struct P
{
  int p0;
  Q *sheet;
  short u;
  short v;
  short width;
  short height;
} P;
typedef struct G
{
  char p0[0xb4];
  f32 y_scale;
} G;
typedef struct O
{
  char p0[8];
  int x;
  int y;
  char p10[0x2c - 0x10];
  int width;
  int height;
  int angle;
  char p38[0x50 - 0x38];
  int red;
  int green;
  int blue;
  int alpha;
  char p60[0x84 - 0x60];
  u8 hidden;
  u8 alternate;
  char p86[0xd4 - 0x86];
  P *image;
  P *alternate_image;
  P *selected_image;
  P *selected_alternate_image;
  u16 sprite;
  u16 alternate_sprite;
  u16 selected_sprite;
  u16 selected_alternate_sprite;
  char pec[4];
  unsigned int step_x;
  unsigned int step_y;
  struct 
  {
    char p[4];
    u8 x4;
  } *counter;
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
void SliderWidget_Draw(O *o, O *other)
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
  if (o->hidden)
    return;
  k = o->counter->x4;
  ox = o->step_x * k * 0xff;
  oy = o->step_y * k * 0xff;
  p = (o == other) ? (o->alternate ? o->selected_alternate_image : o->selected_image) : (o->alternate ? o->alternate_image : o->image);
  s = (o == other) ? (o->alternate ? o->selected_alternate_sprite : o->selected_sprite) : (o->alternate ? o->alternate_sprite : o->sprite);
  fn_800ffb3c(&fn_800ffa88(&p->sheet->slots[s >> 4])[s & 0xf], fn_800ff4b8(&loc, (f32) (o->x + ox + o->width / 2) / 65536.0f,
                  sda_m74e0->y_scale * ((f32) (o->y + oy + o->height / 2) / 65536.0f), sda2_m635c));
  fn_800ffb1c(&fn_800ffa88(&p->sheet->slots[s >> 4])[s & 0xf], o->width / 0x10000);
  fn_800ffafc(&fn_800ffa88(&p->sheet->slots[s >> 4])[s & 0xf], ((f32) (o->height / 0x10000)) * sda_m74e0->y_scale);
  y = p->v;
  x = p->u;
  fn_800ffad0(&fn_800ffae4(&p->sheet->slots[s >> 4])[s & 0xf], x, y, x + p->width - 1, y + p->height - 1);
  fn_800ffab4(&fn_800ffabc(&p->sheet->slots[s >> 4])[s & 0xf], ((o->angle / 360) << 8) / 0x10000);
  fn_80100134(&fn_800ffa9c(&p->sheet->slots[s >> 4])[s & 0xf], o->red / 0xffff, o->green / 0xffff, o->blue / 0xffff, o->alpha / 0xffff);
}
