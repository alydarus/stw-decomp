/* 800565a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerProgress_ctor */
#include "match/ctx.h"
typedef struct 
{
  char p[0x38];
  char x38[0x1dc];
  u8 b214;
} X;
typedef struct 
{
  char p[1];
  u8 a : 1;
  u8 b : 1;
  u8 c : 1;
  u8 d : 1;
  u8 e : 1;
  u8 f : 1;
  u8 g : 1;
  u8 h : 1;
  char p2[6];
  float f8[7];
  u8 b24;
  char p25[0xf];
  char x34[0x18];
  s16 h4c;
  s16 h4e;
  char p50[0x80];
  X x;
  char pad[(0x2f4 - 0xd0) - (sizeof(X))];
  int x2f4;
} O;
extern u8 D_803a7b14[];
extern float sda_m7704;
extern float sda2_m78d0;
extern float sda2_m78f0;
extern void ScoreCounters_ctor(void *);
extern void Score_Reset(X *);
extern void PlayerProgress_InitScaleTables(O *);
extern void ProgressionTable_Load(void *);
extern void fn_8005697c(O *, int);
O *PlayerProgress_ctor(O *o, int a)
{
  O *new_var3;
  O *new_var6;
  char *new_var;
  char new_var5;
  int new_var7;
  char new_var4;
  X *x = &o->x;
  float k;
  O *new_var2;
  ScoreCounters_ctor(x->x38);
  new_var3 = o;
  new_var7 = (int) a;
  x->b214 = 0;
  Score_Reset(x);
  if (!D_803a7b14)
  {
  }
  PlayerProgress_InitScaleTables(new_var3);
  new_var = new_var3->x34;
  ProgressionTable_Load(new_var);
  new_var3->h4e += (D_803a7b14[0x20] * 0x85) / 10;
  if (10 == D_803a7b14[0x21])
  {
    new_var3->h4c += 100;
  }
  new_var5 = -1;
  sda_m7704 = sda2_m78d0;
  k = sda2_m78f0;
  new_var6 = new_var3;
  new_var3 = new_var6;
  new_var6->f8[6] = (new_var6->f8[5] = (new_var6->f8[4] = (new_var6->f8[3] = (new_var6->f8[2] = (new_var6->f8[1] = (new_var6->f8[0] = k))))));
  new_var6->b24 = 0;
  new_var4 = new_var5;
  fn_8005697c(new_var6, new_var7);
  new_var2 = new_var3;
  new_var2->x2f4 = new_var4;
  new_var6->c = 0;
  return o;
}

