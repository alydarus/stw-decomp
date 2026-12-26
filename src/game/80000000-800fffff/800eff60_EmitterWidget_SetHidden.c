/* 800eff60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EmitterWidget_SetHidden */
/* Front-end element, 16.16 fixed point; names from what each value is passed to: 800ffb3c centre, 800ffb1c width, 800ffafc height,
 * 800ffad0 texel rectangle, 800ffab4 angle, 80100134 colour. The selected element (second argument) has its own images. Its particles: each runs full_time
 * frames, then fades out in fade_time; new ones start in a random direction around angle (800f0458). */
#include "match/ctx.h"
typedef struct 
{
  float x;
  float y;
  float z;
} V3;
typedef struct 
{
  u32 c;
} E4;
typedef struct 
{
  char p[0xc];
  char *slots;
} D4b;
typedef struct 
{
  char p[4];
  D4b *sheet;
} D4;
typedef struct 
{
  char p0[8];
  int x;
  int y;
  char p10[0x34 - 0x10];
  int angle;
  char p38[0x50 - 0x38];
  int red;
  int green;
  int blue;
  u32 alpha;
  char p60[0x84 - 0x60];
  u8 on;
  u8 act;
  char p86[0xd4 - 0x86];
  D4 *image;
  char pd8[0xe4 - 0xd8];
  u16 sprite;
  char pe6[0xf0 - 0xe6];
  int angle_spread;
  int speed;
  int speed_spread;
  char pfc[0x104 - 0xfc];
  int spin;
  int spin_spread;
  u32 full_time;
  u32 fade_time;
  char p114[4];
  u32 count;
  u32 burst;
  u16 *full_left;
  u16 *fade_left;
  int *px;
  int *py;
  int *pangle;
  int *palpha;
  int *vx;
  int *vy;
  int *vangle;
  u32 *fade_step;
} Em;
extern int sda_m662c;
extern int Random_range(int *, int, int);
extern void V3_Set(V3 *, float, float, float);
extern float Math_WrapAngle(float);
extern void V2_Rotate(V3 *, float angle);
extern E4 *SpriteBlock_GetColours(char *);
extern void Colour_Set(E4 *, u8, u8, u8, u8);
/* Emitter switch: on start resets every particle to wait; when running, a particle whose time ran out gets a new
   random direction, spin and colour (Colour_Set); when switched off, all particles are cleared and spaced out. */
void SetHidden__13EmitterWidgetFUc(Em *s, u8 on)
{
  u32 i;
  s->on = on;
  if (s->act)
  {
    if (s->on)
    {
      for (i = 0; i < s->count; i++)
      {
        if (s->palpha[i] >= 0)
          s->palpha[i] = 0;
        else
          s->palpha[i] = -1;
      }

    }
    else
    {
      for (i = 0; i < s->count; i++)
      {
        if (s->full_left[i] != 0)
        {
          s->palpha[i] = s->alpha;
        }
        else
          if (s->palpha[i] < 0)
        {
          V3 v;
          int r;
          r = Random_range(&sda_m662c, -s->speed_spread, s->speed_spread);
          V3_Set(&v, 0.0f, -((float) ((s->speed + r) << 16)), 0.0f);
          V2_Rotate(&v, Math_WrapAngle((((float) ((s->angle >> 16) + Random_range(&sda_m662c, -s->angle_spread, s->angle_spread))) * 3.1415927f) / 180.0f));
          s->vx[i] = v.x / ((float) (s->full_time + s->fade_time));
          s->vy[i] = v.y / ((float) (s->full_time + s->fade_time));
          s->vangle[i] = (((65536.0f * ((float) (s->spin + Random_range(&sda_m662c, -s->spin_spread, s->spin_spread)))) * 256.0f) / ((float) (s->full_time + s->fade_time))) / 360.0f;
          s->px[i] = s->x + (s->vx[i] * ((s->fade_time + s->full_time) - s->fade_left[i]));
          s->py[i] = s->y + (s->vy[i] * ((s->fade_time + s->full_time) - s->fade_left[i]));
          s->pangle[i] = s->vangle[i] * ((s->fade_time + s->full_time) - s->fade_left[i]);
          if (s->fade_time != 0)
            s->fade_step[i] = s->alpha / s->fade_time;
          if (s->fade_left[i] > s->fade_time)
          {
            s->full_left[i] = s->fade_left[i] - s->fade_time;
            s->fade_left[i] = s->fade_time;
            s->palpha[i] = s->alpha;
          }
          else
          {
            s->palpha[i] = s->fade_left[i] * s->fade_step[i];
          }
          Colour_Set(SpriteBlock_GetColours(s->image->sheet->slots + (((s->sprite + i) / 16) * 8)) + ((s->sprite + i) % 16), s->red / 0xffff, s->green / 0xffff, s->blue / 0xffff, 0);
        }
        else
        {
          s->palpha[i] = s->fade_left[i] * s->fade_step[i];
        }
      }

    }
  }
  else
    if (s->on == 0)
  {
    float f = ((float) (s->full_time + s->fade_time)) / ((float) s->count);
    for (i = 0; i < s->count; i++)
    {
      s->full_left[i] = 0;
      s->fade_left[i] = ((float) ((i / s->burst) * s->burst)) * f;
      s->px[i] = 0;
      s->py[i] = 0;
      s->pangle[i] = 0;
      s->palpha[i] = -1;
      s->vx[i] = 0;
      s->vy[i] = 0;
      s->vangle[i] = 0;
      s->fade_step[i] = 0;
    }

  }
}

