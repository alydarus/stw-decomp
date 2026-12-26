/* 800f0458 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EmitterWidget_Draw */
/* Front-end element, 16.16 fixed point; names from what each value is passed to: 800ffb3c centre, 800ffb1c width, 800ffafc height,
 * 800ffad0 texel rectangle, 800ffab4 angle, 80100134 colour. The selected element (second argument) has its own images. Its particles: each runs full_time
 * frames, then fades out in fade_time; new ones start in a random direction around angle (800f0458). */
#include "match/ctx.h"
typedef struct 
{
  char p[0xc];
  char *slots;
} T4;
typedef struct 
{
  char p[4];
  T4 *sheet;
  short u;
  short v;
  short width;
  short height;
} TD4;
typedef struct 
{
  char p[8];
  int x;
  int y;
  char q[0x2c - 0x10];
  int width;
  int height;
  int angle;
  char r[0x50 - 0x38];
  int red;
  int green;
  int blue;
  int alpha;
  char s[0x84 - 0x60];
  u8 hidden;
  char t[0xd4 - 0x85];
  TD4 *image;
  char u[0xe4 - 0xd8];
  u16 sprite;
  char v[0xf0 - 0xe6];
  int angle_spread;
  int speed;
  int speed_spread;
  int accel_x;
  int accel_y;
  int spin;
  int spin_spread;
  int full_time;
  int fade_time;
  int time_spread;
  u32 count;
  int burst;
  u16 *full_left;
  u16 *fade_left;
  int *px;
  int *py;
  int *pangle;
  int *palpha;
  int *vx;
  int *vy;
  int *vangle;
  int *fade_step;
} O;
typedef struct 
{
  char p[0xb4];
  float y_scale;
} G;
typedef struct 
{
  char p[16];
} Q16;
extern int sda_m662c;
extern G *sda_m74e0;
extern float sda2_m635c;
extern const float sda2_m6314 = 3.1415927f;
extern const float sda2_m62f8 = 180.0f;
extern float sda2_m6330;
extern float sda2_m632c;
extern float sda2_m6328;
extern int Random_range(void *, int, int);
extern void *V3_Set(float *, float, float, float);
extern float Math_WrapAngle(float);
extern void V2_Rotate(float *, float angle);
extern int *SpriteBlock_GetColours(char *);
extern void Colour_Set(int *, u8, u8, u8, int);
extern Q16 *First__11SpriteBlockFv(char *);
extern void fn_800ffb3c(Q16 *, void *);
extern void SpriteVertex_SetWidth(Q16 *, u16);
extern void SpriteVertex_SetHeight(Q16 *, int);
extern int *SpriteBlock_GetUvs(char *);
extern void SpriteUv_Set(int *, u8, u8, u8, u8);
extern u8 *SpriteBlock_GetAngles(char *);
extern void SetSpriteAngle(u8 *, u8);
extern void Colour_SetAlpha(int *, u8);
void Draw__13EmitterWidgetFv(O *o)
{
  float v[4];
  float w[4];
  u32 i;
  for (i = 0; i < o->count; i++)
  {
    if (o->full_left[i])
    {
      o->full_left[i]--;
      o->px[i] += o->vx[i];
      o->vx[i] += o->accel_x;
      o->py[i] += o->vy[i];
      o->vy[i] += o->accel_y;
      o->pangle[i] += o->vangle[i];
    }
    else
      if (o->fade_left[i])
    {
      o->fade_left[i]--;
      o->px[i] += o->vx[i];
      o->vx[i] += o->accel_x;
      o->py[i] += o->vy[i];
      o->vy[i] += o->accel_y;
      o->pangle[i] += o->vangle[i];
      o->palpha[i] -= o->fade_step[i];
    }
    else
    {
      short r;
      r = Random_range(&sda_m662c, -o->time_spread, o->time_spread);
      o->full_left[i] = o->full_time + r;
      o->fade_left[i] = o->fade_time - r;
      o->px[i] = o->x;
      o->py[i] = o->y;
      o->pangle[i] = 0;
      V3_Set(v, sda2_m635c, -((float) ((o->speed + Random_range(&sda_m662c, -o->speed_spread, o->speed_spread)) << 16)), sda2_m635c);
      V2_Rotate(v, Math_WrapAngle((sda2_m6314 * ((float) ((o->angle >> 16) + Random_range(&sda_m662c, -o->angle_spread, o->angle_spread)))) / sda2_m62f8));
      o->vx[i] = v[0] / ((float) ((u32) (o->full_time + o->fade_time)));
      o->vy[i] = v[1] / ((float) ((u32) (o->full_time + o->fade_time)));
      o->vangle[i] = ((sda2_m632c * (sda2_m6330 * ((float) (o->spin + Random_range(&sda_m662c, -o->spin_spread, o->spin_spread))))) / ((float) ((u32) (o->full_time + o->fade_time)))) / sda2_m6328;
      if (o->full_left[i])
      {
        o->full_left[i]--;
      }
      else
        if (o->fade_left[i])
      {
        o->fade_left[i]--;
      }
      if (o->fade_left[i])
      {
        o->fade_step[i] = o->alpha / o->fade_left[i];
      }
      if (o->hidden == 0)
      {
        o->palpha[i] = o->alpha;
        Colour_Set(SpriteBlock_GetColours(o->image->sheet->slots + (((o->sprite + i) >> 4) * 8)) + ((o->sprite + i) & 0xf), o->red / 0xffff, o->green / 0xffff, o->blue / 0xffff, 0);
      }
      else
      {
        o->palpha[i] = 0;
      }
    }
    if (o->palpha[i] > 0)
    {
      char *m;
      u32 n;
      u32 k;
      int a;
      int b;
      TD4 *t;
      short sa;
      short s8;
      a = o->width / 2;
      b = o->height / 2;
      n = o->sprite + i;
      m = o->image->sheet->slots + ((n >> 4) * 8);
      k = n & 0xf;
      fn_800ffb3c(First__11SpriteBlockFv(m) + k, V3_Set(w, ((float) (a + o->px[i])) / 65536.0f, sda_m74e0->y_scale * (((float) (b + o->py[i])) / 65536.0f), sda2_m635c));
      SpriteVertex_SetWidth(First__11SpriteBlockFv(m) + k, o->width / 0x10000);
      SpriteVertex_SetHeight(First__11SpriteBlockFv(m) + k, ((float) (o->height / 0x10000)) * sda_m74e0->y_scale);
      t = o->image;
      sa = t->v;
      s8 = t->u;
      SpriteUv_Set(SpriteBlock_GetUvs(m) + k, s8, sa, (s8 + t->width) - 1, (sa + t->height) - 1);
      SetSpriteAngle(SpriteBlock_GetAngles(m) + k, o->pangle[i] / 0x10000);
      Colour_SetAlpha(SpriteBlock_GetColours(m) + k, o->palpha[i] / 0xffff);
    }
  }

}

