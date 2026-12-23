/* 800eff60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800eff60 */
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
  char *t;
} D4b;
typedef struct 
{
  char p[4];
  D4b *b;
} D4;
typedef struct 
{
  char p0[8];
  int x8;
  int xc;
  char p10[0x34 - 0x10];
  int x34;
  char p38[0x50 - 0x38];
  int x50;
  int x54;
  int x58;
  u32 x5c;
  char p60[0x84 - 0x60];
  u8 on;
  u8 act;
  char p86[0xd4 - 0x86];
  D4 *xd4;
  char pd8[0xe4 - 0xd8];
  u16 xe4;
  char pe6[0xf0 - 0xe6];
  int xf0;
  int xf4;
  int xf8;
  char pfc[0x104 - 0xfc];
  int x104;
  int x108;
  u32 x10c;
  u32 x110;
  char p114[4];
  u32 n;
  u32 x11c;
  u16 *h120;
  u16 *h124;
  int *a128;
  int *a12c;
  int *a130;
  int *a134;
  int *a138;
  int *a13c;
  int *a140;
  u32 *a144;
} Em;
extern int sda_m662c;
extern int Random_range(int *, int, int);
extern void fn_800ff4b8(V3 *, float, float, float);
extern float fn_80100528(float);
extern void fn_800ff4c8(V3 *, float angle);
extern E4 *fn_800ffa9c(char *);
extern void fn_80100134(E4 *, u8, u8, u8, u8);
/* Emitter switch: on start resets every particle to wait; when running, a particle whose time ran out gets a new
   random direction, spin and colour (fn_80100134); when switched off, all particles are cleared and spaced out. */
void fn_800eff60(Em *s, u8 on)
{
  u32 i;
  s->on = on;
  if (s->act)
  {
    if (s->on)
    {
      for (i = 0; i < s->n; i++)
      {
        if (s->a134[i] >= 0)
          s->a134[i] = 0;
        else
          s->a134[i] = -1;
      }

    }
    else
    {
      for (i = 0; i < s->n; i++)
      {
        if (s->h120[i] != 0)
        {
          s->a134[i] = s->x5c;
        }
        else
          if (s->a134[i] < 0)
        {
          V3 v;
          int r;
          r = Random_range(&sda_m662c, -s->xf8, s->xf8);
          fn_800ff4b8(&v, 0.0f, -((float) ((s->xf4 + r) << 16)), 0.0f);
          fn_800ff4c8(&v, fn_80100528((((float) ((s->x34 >> 16) + Random_range(&sda_m662c, -s->xf0, s->xf0))) * 3.1415927f) / 180.0f));
          s->a138[i] = v.x / ((float) (s->x10c + s->x110));
          s->a13c[i] = v.y / ((float) (s->x10c + s->x110));
          s->a140[i] = (((65536.0f * ((float) (s->x104 + Random_range(&sda_m662c, -s->x108, s->x108)))) * 256.0f) / ((float) (s->x10c + s->x110))) / 360.0f;
          s->a128[i] = s->x8 + (s->a138[i] * ((s->x110 + s->x10c) - s->h124[i]));
          s->a12c[i] = s->xc + (s->a13c[i] * ((s->x110 + s->x10c) - s->h124[i]));
          s->a130[i] = s->a140[i] * ((s->x110 + s->x10c) - s->h124[i]);
          if (s->x110 != 0)
            s->a144[i] = s->x5c / s->x110;
          if (s->h124[i] > s->x110)
          {
            s->h120[i] = s->h124[i] - s->x110;
            s->h124[i] = s->x110;
            s->a134[i] = s->x5c;
          }
          else
          {
            s->a134[i] = s->h124[i] * s->a144[i];
          }
          fn_80100134(fn_800ffa9c(s->xd4->b->t + (((s->xe4 + i) / 16) * 8)) + ((s->xe4 + i) % 16), s->x50 / 0xffff, s->x54 / 0xffff, s->x58 / 0xffff, 0);
        }
        else
        {
          s->a134[i] = s->h124[i] * s->a144[i];
        }
      }

    }
  }
  else
    if (s->on == 0)
  {
    float f = ((float) (s->x10c + s->x110)) / ((float) s->n);
    for (i = 0; i < s->n; i++)
    {
      s->h120[i] = 0;
      s->h124[i] = ((float) ((i / s->x11c) * s->x11c)) * f;
      s->a128[i] = 0;
      s->a12c[i] = 0;
      s->a130[i] = 0;
      s->a134[i] = -1;
      s->a138[i] = 0;
      s->a13c[i] = 0;
      s->a140[i] = 0;
      s->a144[i] = 0;
    }

  }
}

