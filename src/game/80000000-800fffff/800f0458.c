/* 800f0458 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800f0458 */
#include "match/ctx.h"
typedef struct 
{
  char p[0xc];
  char *xc;
} T4;
typedef struct 
{
  char p[4];
  T4 *x4;
  short x8;
  short xa;
  short xc;
  short xe;
} TD4;
typedef struct 
{
  char p[8];
  int x8;
  int xc;
  char q[0x2c - 0x10];
  int x2c;
  int x30;
  int x34;
  char r[0x50 - 0x38];
  int x50;
  int x54;
  int x58;
  int x5c;
  char s[0x84 - 0x60];
  u8 x84;
  char t[0xd4 - 0x85];
  TD4 *xd4;
  char u[0xe4 - 0xd8];
  u16 xe4;
  char v[0xf0 - 0xe6];
  int xf0;
  int xf4;
  int xf8;
  int xfc;
  int x100;
  int x104;
  int x108;
  int x10c;
  int x110;
  int x114;
  u32 x118;
  int x11c;
  u16 *x120;
  u16 *x124;
  int *x128;
  int *x12c;
  int *x130;
  int *x134;
  int *x138;
  int *x13c;
  int *x140;
  int *x144;
} O;
typedef struct 
{
  char p[0xb4];
  float xb4;
} G;
typedef struct 
{
  char p[16];
} Q16;
extern int sda_m662c;
extern G *sda_m74e0;
extern float sda2_m635c;
extern float sda2_m6314;
extern float sda2_m62f8;
extern float sda2_m6330;
extern float sda2_m632c;
extern float sda2_m6328;
extern int Random_range(void *, int, int);
extern void *fn_800ff4b8(float *, float, float, float);
extern float fn_80100528(float);
extern void fn_800ff4c8(float *, float angle);
extern int *fn_800ffa9c(char *);
extern void fn_80100134(int *, u8, u8, u8, int);
extern Q16 *fn_800ffa88(char *);
extern void fn_800ffb3c(Q16 *, void *);
extern void fn_800ffb1c(Q16 *, u16);
extern void fn_800ffafc(Q16 *, int);
extern int *fn_800ffae4(char *);
extern void fn_800ffad0(int *, u8, u8, u8, u8);
extern u8 *fn_800ffabc(char *);
extern void fn_800ffab4(u8 *, u8);
extern void fn_80100148(int *, u8);
void fn_800f0458(O *o)
{
  float v[4];
  float w[4];
  u32 i;
  for (i = 0; i < o->x118; i++)
  {
    if (o->x120[i])
    {
      o->x120[i]--;
      o->x128[i] += o->x138[i];
      o->x138[i] += o->xfc;
      o->x12c[i] += o->x13c[i];
      o->x13c[i] += o->x100;
      o->x130[i] += o->x140[i];
    }
    else
      if (o->x124[i])
    {
      o->x124[i]--;
      o->x128[i] += o->x138[i];
      o->x138[i] += o->xfc;
      o->x12c[i] += o->x13c[i];
      o->x13c[i] += o->x100;
      o->x130[i] += o->x140[i];
      o->x134[i] -= o->x144[i];
    }
    else
    {
      short r;
      r = Random_range(&sda_m662c, -o->x114, o->x114);
      o->x120[i] = o->x10c + r;
      o->x124[i] = o->x110 - r;
      o->x128[i] = o->x8;
      o->x12c[i] = o->xc;
      o->x130[i] = 0;
      fn_800ff4b8(v, sda2_m635c, -((float) ((o->xf4 + Random_range(&sda_m662c, -o->xf8, o->xf8)) << 16)), sda2_m635c);
      fn_800ff4c8(v, fn_80100528((sda2_m6314 * ((float) ((o->x34 >> 16) + Random_range(&sda_m662c, -o->xf0, o->xf0)))) / sda2_m62f8));
      o->x138[i] = v[0] / ((float) ((u32) (o->x10c + o->x110)));
      o->x13c[i] = v[1] / ((float) ((u32) (o->x10c + o->x110)));
      o->x140[i] = ((sda2_m632c * (sda2_m6330 * ((float) (o->x104 + Random_range(&sda_m662c, -o->x108, o->x108))))) / ((float) ((u32) (o->x10c + o->x110)))) / sda2_m6328;
      if (o->x120[i])
      {
        o->x120[i]--;
      }
      else
        if (o->x124[i])
      {
        o->x124[i]--;
      }
      if (o->x124[i])
      {
        o->x144[i] = o->x5c / o->x124[i];
      }
      if (o->x84 == 0)
      {
        o->x134[i] = o->x5c;
        fn_80100134(fn_800ffa9c(o->xd4->x4->xc + (((o->xe4 + i) >> 4) * 8)) + ((o->xe4 + i) & 0xf), o->x50 / 0xffff, o->x54 / 0xffff, o->x58 / 0xffff, 0);
      }
      else
      {
        o->x134[i] = 0;
      }
    }
    if (o->x134[i] > 0)
    {
      char *m;
      u32 n;
      u32 k;
      int a;
      int b;
      TD4 *t;
      short sa;
      short s8;
      a = o->x2c / 2;
      b = o->x30 / 2;
      n = o->xe4 + i;
      m = o->xd4->x4->xc + ((n >> 4) * 8);
      k = n & 0xf;
      fn_800ffb3c(fn_800ffa88(m) + k, fn_800ff4b8(w, ((float) (a + o->x128[i])) / 65536.0f, sda_m74e0->xb4 * (((float) (b + o->x12c[i])) / 65536.0f), sda2_m635c));
      fn_800ffb1c(fn_800ffa88(m) + k, o->x2c / 0x10000);
      fn_800ffafc(fn_800ffa88(m) + k, ((float) (o->x30 / 0x10000)) * sda_m74e0->xb4);
      t = o->xd4;
      sa = t->xa;
      s8 = t->x8;
      fn_800ffad0(fn_800ffae4(m) + k, s8, sa, (s8 + t->xc) - 1, (sa + t->xe) - 1);
      fn_800ffab4(fn_800ffabc(m) + k, o->x130[i] / 0x10000);
      fn_80100148(fn_800ffa9c(m) + k, o->x134[i] / 0xffff);
    }
  }

}

