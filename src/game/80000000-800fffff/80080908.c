/* fn_80080908 @ 80080908  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence: RenderState fields (cullMode..zOffset) passed directly to GXSetCullMode, GXSetBlendMode, GXSetAlphaCompare,
 * GXSetZCompLoc, GXSetZMode, GXSetZScaleOffset (same layout as 8007d420).
 */
#include "match/ctx.h"
typedef struct St
{
  char p0[0x111];
  u8 x111;
  u8 x112;
  u8 x113;
} St;
typedef struct RenderState
{
  int cullMode;
  int blendType;
  int blendSrc;
  int blendDst;
  int blendOp;
  int alphaComp0;
  int alphaOp;
  int alphaComp1;
  u8 alphaRef0;
  u8 alphaRef1;
  u8 zCompLoc;
  u8 zTest;
  u8 zWrite;
  char p25[3];
  float zOffset;
} RenderState;
typedef struct Node
{
  struct Node *next;
  int x4;
  u32 dl;
} Node;
typedef struct Bucket
{
  Node *head;
  int x4;
  int x8;
} Bucket;
extern s8 sda_m73fe;
extern s8 sda_m73f8;
extern u8 sda_m73ff;
extern u32 sda_m73fc;
extern u32 sda_m742c;
extern int sda_m744c;
extern RenderState *sda_m7444;
extern RenderState *sda_m7458;
extern const char sda2_m6f30[4];
extern const char sda2_m6f2c[4];
extern const char sda2_m6f28[4];
extern const float sda2_m6f24;
extern St D_803a64dc;
extern char D_803849c8[];
extern char D_803848a8[];
extern char D_803180a4[];
extern char D_803e3e80[];
extern Bucket D_80367224[];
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
  Node *n;
  u8 j;
  u8 i;
  int k4;
  int k;
  RenderState * __restrict m;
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
        fn_802b806c(m->cullMode);
        fn_802baf70(m->blendType, m->blendSrc, m->blendDst, m->blendOp);
        fn_802ba9a4(m->alphaComp0, m->alphaRef0, m->alphaOp, m->alphaComp1, m->alphaRef1);
        fn_802bb050(m->zCompLoc);
        fn_802bb01c(m->zTest, 3, m->zWrite);
        fn_802bb858(sda2_m6f24, m->zOffset);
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
        n = D_80367224[j + k4].head;
        if (n)
        {
          fn_802baa74(1, 0, j, 4);
          do
          {
            calldl(n->dl, 0x120);
          }
          while ((n = n->next) != 0);
        }
      }

    }

    fn_80088c8c(sda2_m6f28, 0);
  }
  fn_8026902c();
}
