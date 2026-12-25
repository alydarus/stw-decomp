/* 80080474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Renderer_DrawBlendedMaterials */
/* Field names are the parameters of the GX calls that take them (GXSetBlendMode, GXSetAlphaCompare, GXSetZMode ...). */
#include "match/ctx.h"
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} GXColor;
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
typedef struct S32
{
  char p[0x20];
} S32;
typedef struct ME
{
  Mat *x0;
  S32 *x4;
  char p8[0xc];
} ME;
typedef struct B
{
  char p0[0x3bc];
  ME mats[80];
  u16 idx[80];
  S32 arr[1];
} B;
typedef struct M44
{
  float m[4][4];
} M44;
typedef struct X
{
  GXColor x0;
  u8 x4;
  char p5[3];
  M44 m;
} X;
typedef struct DL
{
  void *x0;
  u32 x4;
} DL;
typedef struct L
{
  struct L *x0;
  X *x4;
  DL *x8;
} L;
typedef struct H
{
  L *x0;
  char p4[8];
} H;
typedef struct TT
{
  void *positions;    /* 6 bytes each */
  char p4[0xc];
  void *colours;      /* 4 bytes each */
  char p14[4];
  u8 has_positions;
  char p19;
  u8 has_colours;
  char p1b;
} TT;
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 8007f4f4 */
static char D_80365f28[0x3bc] = {0};
static ME D_803662e4[80] = {0};
static u16 D_80366924[80] = {0};
static S32 D_803669c4[4] = {0};
#else
extern ME D_803662e4[80];
extern u16 D_80366924[80];
extern S32 D_803669c4[];
#endif
extern H D_80367224[];
extern char D_803848a8[];
extern char D_803180a4[];
extern u32 sda_m7ed8;
extern u32 sda_m7404;
extern Mat *sda_m7458;
extern int sda_m7424;
extern TT *sda_m7428;
extern int sda_m744c;
extern u32 sda_m7434;
extern void GXSetCullMode(int);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetAlphaCompare(int, u8, int, int, u8);
extern void GXSetZCompLoc(u8);
extern void GXSetZMode(u8, int, u8);
extern void GXSetZScaleOffset(float, float);
extern void GXLoadTexObj(S32 *, int);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetArray(int, const void *, int);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void GXSetTevKColorSel(int, int);
extern void GXSetTevKAlphaSel(int, int);
extern void GXSetTevKColor(int, GXColor);
extern void GXCallDisplayList(void *, u32);
inline static void setMode(int m)
{
  if (sda_m744c != m)
  {
    if (sda_m744c != 0)
    {
      RenderState_SetTevMode((int) sda_m744c);
      sda_m744c = 0;
    }
    if (0 != m)
    {
      RenderState_SetTextureStages(m);
      sda_m744c = m;
    }
  }
}

/* sibling 8007fc88 shape: the two texture modes are function-scope ints */
void Renderer_DrawBlendedMaterials(void)
{
  int ma, mb;
  u32 i;
  for (i = 0; i < sda_m7434; i++)
  {
    ME *me;
    L *l;
    S32 **pt;
    Mat *mt;
    void *positions;
    u16 id;
    TT *t;
    void *colours;
    id = D_80366924[i];
    l = D_80367224[id].x0;
    if (0 == l)
    {
      continue;
    }
    if (id > sda_m7ed8)
    {
      continue;
    }
    if (id < sda_m7404)
    {
      continue;
    }
    me = &D_803662e4[id];
    pt = &me->x4;
    if (*pt == 0)
    {
      ma = 0xb;
      mb = 0xc;
    }
    else
    {
      ma = 9;
      mb = 0xa;
    }
    mt = me->x0;
    if (sda_m7458 != mt)
    {
      GXSetCullMode(mt->cull_mode);
      GXSetBlendMode(mt->blend_type, mt->src_factor, mt->dst_factor, mt->logic_op);
      GXSetAlphaCompare(mt->alpha_comp0, mt->alpha_ref0, mt->alpha_op, mt->alpha_comp1, mt->alpha_ref1);
      GXSetZCompLoc(mt->z_comp_before_tex);
      GXSetZMode(mt->z_compare, 3, mt->z_update);
      GXSetZScaleOffset(1.0f, mt->z_offset);
      sda_m7458 = mt;
    }
    if ((*pt) != 0)
    {
      GXLoadTexObj(*pt, 4);
    }
    if ((*pt) == 0)
    {
      t = &sda_m7428[sda_m7424 - 1];
    }
    else
    {
      t = &sda_m7428[((*pt) - D_803669c4) - 4];
    }
    colours = (t->has_colours) ? (t->colours) : (0);
    positions = (t->has_positions) ? (t->positions) : (0);
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 1, 3, 0);
    GXSetVtxDesc(9, (positions) ? (3) : (1));
    if (positions)
    {
      GXSetArray(9, positions, 6);
    }
    GXSetVtxAttrFmt(0, 0xb, 0, 0, 0);
    GXSetVtxDesc(0xb, 1);
    GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
    GXSetVtxDesc(0xd, (colours) ? (3) : (1));
    if (colours)
    {
      GXSetArray(0xd, colours, 4);
    }
    do
    {
      X *x;
      DL *d = l->x8;
      x = l->x4;
      if (x)
      {
        M44 m;
        float o[3][4];
        m = x->m;
        m.m[0][0] *= 0.0009765625f;
        m.m[0][1] *= 0.0009765625f;
        m.m[0][2] *= 0.0009765625f;
        m.m[1][0] *= 0.0009765625f;
        m.m[1][1] *= 0.0009765625f;
        m.m[1][2] *= 0.0009765625f;
        m.m[2][0] *= 0.0009765625f;
        m.m[2][1] *= 0.0009765625f;
        m.m[2][2] *= 0.0009765625f;
        PSMTXConcat(D_803848a8, &m, o);
        GXLoadPosMtxImm(o, 0);
        if (l->x4->x4)
        {
          setMode(mb);
          GXSetTevKColorSel(0, 0xc);
          GXSetTevKAlphaSel(0, 0x1c);
          GXSetTevKColor(0, l->x4->x0);
        }
        else
        {
          setMode(ma);
        }
      }
      else
      {
        float o2[3][4];
        PSMTXConcat(D_803848a8, D_803180a4, o2);
        GXLoadPosMtxImm(o2, 0);
        setMode(ma);
      }
      GXCallDisplayList(d->x0, d->x4);
      l = l->x0;
    }
    while (l);
  }

}

