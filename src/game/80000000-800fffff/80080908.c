/* 80080908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80080908 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct St
{
  char p0[0x111];
  u8 x111;
  u8 x112;
  u8 x113;
} St;
typedef struct Mat
{
  int x0;
  int x4;
  int x8;
  int xc;
  int x10;
  int x14;
  int x18;
  int x1c;
  u8 x20;
  u8 x21;
  u8 x22;
  u8 x23;
  u8 x24;
  char p25[3];
  float x28;
} Mat;
typedef struct Nd
{
  struct Nd *x0;
  int x4;
  u32 x8;
} Nd;
typedef struct Bk
{
  Nd *x0;
  int x4;
  int x8;
} Bk;
extern s8 sda_m73fe;
extern s8 sda_m73f8;
extern u8 sda_m73ff;
extern u32 sda_m73fc;
extern u32 sda_m742c;
extern int sda_m744c;
extern Mat *sda_m7444;
extern Mat *sda_m7458;
extern const char sda2_m6f30[4];
extern const char sda2_m6f2c[4];
extern const char sda2_m6f28[4];
extern const float sda2_m6f24;
extern St D_803a64dc;
extern char D_803849c8[];
extern char D_803848a8[];
extern char D_803180a4[];
extern char D_803e3e80[];
extern Bk D_80367224[];
typedef union 
{
  u8 u8;
  u32 u32;
} PPCWGPipe;
extern volatile PPCWGPipe GXWGFifo;
void fn_80006d58(int);
void fn_80081278(int);
void fn_8020b89c(void);
void fn_80088c8c(const char *, int);
void fn_8007d4b0(int);
void fn_8007df54(int);
void fn_8029cff0(char *, char *, char *);
void fn_802bb5a0(char *, int);
void fn_8007fc88(void);
void fn_802b6c48(void);
void fn_802b6c80(int, int, int, int, int);
void fn_802b67fc(int, int);
void fn_802b71e4(int, char *, int);
void fn_802b806c(int);
void fn_802baf70(int, int, int, int);
void fn_802ba9a4(int, u8, int, int, u8);
void fn_802bb050(u8);
void fn_802bb01c(u8, int, u8);
void fn_802bb858(float, float);
void fn_802b7588(void);
void fn_802baa74(int, int, int, int);
void fn_8026902c(void);
static inline void calldl(u32 dl, u32 n) { *(volatile u8 *)0xcc008000 = 0x40; *(volatile u32 *)0xcc008000 = dl; *(volatile u32 *)0xcc008000 = n; }
inline static void setMode(int m)
{
  int cur = sda_m744c;
  if (cur != m)
  {
    if (cur != 0)
    {
      fn_8007d4b0(cur);
      sda_m744c = 0;
    }
    fn_8007df54(m);
    sda_m744c = m;
  }
}

void fn_80080908(void)
{
  Nd *n;
  u8 j;
  u8 i;
  int k4;
  int k;
  Mat * __restrict m;
  if (!sda_m73fe)
  {
    sda_m73ff = 1;
    sda_m73fe = 1;
  }
  if (sda_m73ff)
  {
    sda_m73ff = 0;
    fn_80006d58(2);
  }
  fn_80081278((int) D_803849c8);
  fn_8020b89c();
  if (!sda_m73f8)
  {
    sda_m73fc = 0;
    sda_m73f8 = 1;
  }
  if (sda_m742c > sda_m73fc)
  {
    sda_m73fc = sda_m742c;
  }
  fn_80088c8c(sda2_m6f30, 0);
  if (D_803a64dc.x111 == 0)
  {
    char buf[0x30];
    setMode(5);
    fn_8029cff0(D_803848a8, D_803180a4, buf);
    fn_802bb5a0(buf, 0);
    fn_8007fc88();
    fn_80088c8c(sda2_m6f2c, 0);
  }
  if (D_803a64dc.x113 == 0)
  {
    char buf[0x30];
    fn_802b6c48();
    fn_802b6c80(0, 9, 1, 3, 0);
    fn_802b67fc(9, 3);
    fn_802b71e4(9, D_803e3e80, 6);
    fn_802b6c80(0, 0xb, 1, 5, 0);
    fn_802b67fc(0xb, 1);
    setMode(0xe);
    m = sda_m7444;
    {
      if (sda_m7458 != m)
      {
        fn_802b806c(m->x0);
        fn_802baf70(m->x4, m->x8, m->xc, m->x10);
        fn_802ba9a4(m->x14, m->x20, m->x18, m->x1c, m->x21);
        fn_802bb050(m->x22);
        fn_802bb01c(m->x23, 3, m->x24);
        fn_802bb858(sda2_m6f24, m->x28);
        sda_m7458 = m;
      }
    }
    fn_8029cff0(D_803848a8, D_803180a4, buf);
    fn_802bb5a0(buf, 0);
    sda_m7458 = 0;
    fn_802b806c(1);
    fn_802b7588();
    for (i = 0; i < 4; i++)
    {
      k = i;
      fn_802baa74(0, 0, k, 6);
      k4 = k * 4;
      for (j = 0; j < 4; j++)
      {
        n = D_80367224[j + k4].x0;
        if (n)
        {
          fn_802baa74(1, 0, j, 4);
          do
          {
            calldl(n->x8, 0x120);
          }
          while ((n = n->x0) != 0);
        }
      }

    }

    fn_80088c8c(sda2_m6f28, 0);
  }
  fn_8026902c();
}

