/* 80089018 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Profiler_DrawBars */
#include "match/ctx.h"
/* Profiler_DrawBars: draws the three timing bar rows (GX quads, colour per event).
   Data = in-TU defined arrays (same anchor layout as TU siblings 80088c8c / 80088d7c: counts at +0, tick table at +0xc,
   event colours at +0x30c / +0x40c; the DOL addresses them all from one base, addi r19,r29,0 is the count base). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef union 
{
  u8 u8;
  u16 u16;
  u32 u32;
  float f32;
} WGPipe;
typedef float Mtx[3][4];
typedef struct C
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} C;
typedef struct G
{
  char p[0xd9];
  u8 xd9;
} G;
extern char D_803849c8[];
u32 g_n[3];
void *g_tm[3][64];
C g_ev0[64];
C g_ev1[64];
extern G D_803a64dc;
extern u32 sda_m73a4;
extern void *sda_m7444;
extern int sda_m744c;
extern float sda2_m6dbc;
extern void fn_8008154c(void *);
extern void Camera_RestorePerspective(void *);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void PSMTXIdentity(Mtx);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXBegin(int, int, int);
static inline void pos(float x, float y, float z) {
  (*((WGPipe *) 0xCC008000)).f32 = x;
  (*((WGPipe *) 0xCC008000)).f32 = y;
  (*((WGPipe *) 0xCC008000)).f32 = z;
}
static inline void col16(u16 c) {
  (*((WGPipe *) 0xCC008000)).u16 = c;
}
static inline void vtx(u32 x, int y, float z, const C *c)
{
  pos(x, y, z);
  col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
}

void Profiler_DrawBars(void)
{
  Mtx m;
  int top;
  int bot;
  u32 *cnt;
  int g;
  fn_8008154c(D_803849c8);
  GXClearVtxDesc();
  GXSetVtxAttrFmt(0, 9, 1, 4, 0);
  GXSetVtxDesc(9, 1);
  GXSetVtxAttrFmt(0, 0xb, 1, 3, 0);
  GXSetVtxDesc(0xb, 1);
  PSMTXIdentity(m);
  GXLoadPosMtxImm(m, 0);
  GXLoadNrmMtxImm(m, 0);
  if (sda_m744c != 0x18)
  {
    if (sda_m744c != 0)
    {
      RenderState_SetTevMode(sda_m744c);
      sda_m744c = 0;
    }
    RenderState_SetTextureStages(0x18);
    sda_m744c = 0x18;
  }
  RenderState_apply(sda_m7444);
  cnt = g_n;
  for (g = 0; g < 3; g++)
  {
    u32 prev;
    u32 x;
    u32 *row;
    u32 j;
    row = g_tm[0];
    row += g * 64;
    top = 0xe - (g * 6);
    bot = 0x12 - (g * 6);
    prev = 0;
    x = 0;
    for (j = 0; j < cnt[g]; j++)
    {
      u32 v = row[j];
      u32 w = ((v - prev) << 9) / sda_m73a4;
      C *c;
      if ((g == 0) || (g == 1))
        { c = g_ev0; c += j; }
      else
        { c = g_ev1; c += j; }
      if (D_803a64dc.xd9)
      {
        GXBegin(0x90, 0, 6);
        pos(x, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x, bot, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
        pos(x + w, top, 0.0f);
        col16(((c->r & 0xf0) << 8) | ((c->g & 0xf0) << 4) | (c->b & 0xf0) | 0xf);
      }
      prev = v;
      x += w;
    }
  }
  Camera_RestorePerspective(D_803849c8);
}
