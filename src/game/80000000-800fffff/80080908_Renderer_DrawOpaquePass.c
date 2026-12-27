/* 80080908 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Renderer_DrawOpaquePass */
/* Field names are the parameters of the GX calls that take them (GXSetBlendMode, GXSetAlphaCompare, GXSetZMode ...). */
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
  int cull_mode;
  int blend_type;
  int src_factor;
  int dst_factor;
  int logic_op;
  int alpha_comp0;
  int alpha_op;
  int alpha_comp1;
  u8 alpha_ref0;
  u8 alpha_ref1;
  u8 z_comp_before_tex;
  u8 z_compare;
  u8 z_update;
  char p25[3];
  float z_offset;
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
s8 sda_m73fe;
s8 sda_m73f8;
u8 sda_m73ff;
void *sda_m73fc;
extern char *D_80478854;
extern int sda_m744c;
Mat *sda_m7444;
extern Mat *sda_m7458;
extern const char sda2_m6f30[4];
extern const char sda2_m6f2c[4];
extern const char sda2_m6f28[4];
extern const float sda2_m6f24 = 1.0f;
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
void GP_SetHangWatch(int);
void Renderer_BeginLights_stub(void *);
void HwLights_UpdateViewSpace(void);
void Profiler_Mark(const char *, int);
void RenderState_SetTevMode(int);
void RenderState_SetTextureStages(int);
void PSMTXConcat(char *, char *, char *);
void GXLoadPosMtxImm(char *, int);
void Renderer_DrawSortedMaterials(void);
void GXClearVtxDesc(void);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXSetVtxDesc(int, int);
void GXSetArray(int, char *, int);
void GXSetCullMode(int);
void GXSetBlendMode(int, int, int, int);
void GXSetAlphaCompare(int, u8, int, int, u8);
void GXSetZCompLoc(u8);
void GXSetZMode(u8, int, u8);
void GXSetZScaleOffset(float, float);
void GXFlush(void);
void GXSetTevOrder(int, int, int, int);
void Memory_PrintReportIfEnabled(void);
static inline void calldl(u32 dl, u32 n) { *(volatile u8 *)0xcc008000 = 0x40; *(volatile u32 *)0xcc008000 = dl; *(volatile u32 *)0xcc008000 = n; }
inline static void setMode(int m)
{
  int cur = sda_m744c;
  if (cur != m)
  {
    if (cur != 0)
    {
      RenderState_SetTevMode(cur);
      sda_m744c = 0;
    }
    RenderState_SetTextureStages(m);
    sda_m744c = m;
  }
}

void Renderer_DrawOpaquePass(void *unused1, int unused2)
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
    GP_SetHangWatch(2);
  }
  Renderer_BeginLights_stub(D_803849c8);
  HwLights_UpdateViewSpace();
  if (!sda_m73f8)
  {
    sda_m73fc = 0;
    sda_m73f8 = 1;
  }
  if (D_80478854 > sda_m73fc)
  {
    sda_m73fc = D_80478854;
  }
  Profiler_Mark(sda2_m6f30, 0);
  if (D_803a64dc.x111 == 0)
  {
    char buf[0x30];
    setMode(5);
    PSMTXConcat(D_803848a8, D_803180a4, buf);
    GXLoadPosMtxImm(buf, 0);
    Renderer_DrawSortedMaterials();
    Profiler_Mark(sda2_m6f2c, 0);
  }
  if (D_803a64dc.x113 == 0)
  {
    char buf[0x30];
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxDesc(9, 3);
    GXSetArray(9, D_803e3e80, 6);
    GXSetVtxAttrFmt(0, 0xb, 1, 5, 0);
    GXSetVtxDesc(0xb, 1);
    setMode(0xe);
    m = sda_m7444;
    {
      if (sda_m7458 != m)
      {
        GXSetCullMode(m->cull_mode);
        GXSetBlendMode(m->blend_type, m->src_factor, m->dst_factor, m->logic_op);
        GXSetAlphaCompare(m->alpha_comp0, m->alpha_ref0, m->alpha_op, m->alpha_comp1, m->alpha_ref1);
        GXSetZCompLoc(m->z_comp_before_tex);
        GXSetZMode(m->z_compare, 3, m->z_update);
        GXSetZScaleOffset(sda2_m6f24, m->z_offset);
        sda_m7458 = m;
      }
    }
    PSMTXConcat(D_803848a8, D_803180a4, buf);
    GXLoadPosMtxImm(buf, 0);
    sda_m7458 = 0;
    GXSetCullMode(1);
    GXFlush();
    for (i = 0; i < 4; i++)
    {
      k = i;
      GXSetTevOrder(0, 0, k, 6);
      k4 = k * 4;
      for (j = 0; j < 4; j++)
      {
        n = D_80367224[j + k4].x0;
        if (n)
        {
          GXSetTevOrder(1, 0, j, 4);
          do
          {
            calldl(n->x8, 0x120);
          }
          while ((n = n->x0) != 0);
        }
      }

    }

    Profiler_Mark(sda2_m6f28, 0);
  }
  Memory_PrintReportIfEnabled();
}

