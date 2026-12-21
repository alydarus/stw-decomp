/* fn_80080474 @ 80080474  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: Gemini Hydrogen, GPT-6.3 Astra)
 * Evidence:
 * - RenderState fields (cullMode..zOffset) passed directly to GXSetCullMode, GXSetBlendMode, GXSetAlphaCompare,
 *   GXSetZCompLoc, GXSetZMode, GXSetZScaleOffset (same layout as 8007d420).
 * - Geometry fields (pos, uv, usePosArray, useUVArray) from 8007ec28 in the same gc_material_database.cpp unit;
 *   8007f4f4 builds the material table. GXSetArray uses attributes 9 and 13.
 */
#include "match/ctx.h"
typedef struct 
{
  u8 r;
  u8 g;
  u8 b;
  u8 a;
} GXColor;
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
typedef struct Texture
{
  char p[0x20];
} Texture;
typedef struct Material
{
  RenderState *state;
  Texture *texture;
  char p8[0xc];
} Material;
typedef struct M44
{
  float m[4][4];
} M44;
typedef struct Instance
{
  GXColor color;
  u8 hasColor;
  char p5[3];
  M44 mtx;
} Instance;
typedef struct DisplayList
{
  void *data;
  u32 size;
} DisplayList;
typedef struct Node
{
  struct Node *next;
  Instance *inst;
  DisplayList *dl;
} Node;
typedef struct Bucket
{
  Node *head;
  char p4[8];
} Bucket;
typedef struct Geometry
{
  int pos;
  char p4[0xc];
  int uv;
  char p14[4];
  u8 usePosArray;
  char p19;
  u8 useUVArray;
  char p1b;
} Geometry;
static char D_80365f28[0x3bc] = {0};
static Material D_mats[80] = {0};
static u16 D_idx[80] = {0};
static Texture D_arr[4] = {0};
extern Bucket D_80367224[];
extern char D_803848a8[];
extern char D_803180a4[];
extern u32 sda_m7ed8;
extern u32 sda_m7404;
extern RenderState *sda_m7458;
extern int sda_m7424;
extern Geometry *sda_m7428;
extern int sda_m744c;
extern u32 sda_m7434;
extern void fn_802b806c(int);
extern void fn_802baf70(int, int, int, int);
extern void fn_802ba9a4(int, u8, int, int, u8);
extern void fn_802bb050(u8);
extern void fn_802bb01c(u8, int, u8);
extern void fn_802bb858(float, float);
extern void fn_802b9b44(Texture *, int);
extern void fn_802b6c48(void);
extern void fn_802b6c80(int, int, int, int, int);
extern void fn_802b67fc(int, int);
extern void fn_802b71e4(int, int, int);
extern void fn_8029cff0(void *, void *, void *);
extern void fn_802bb5a0(void *, int);
extern void fn_8007d4b0(int);
extern void fn_8007df54(int);
extern void fn_802ba824(int, int);
extern void fn_802ba880(int, int);
extern void fn_802ba7c0(int, GXColor);
extern void fn_802bb400(void *, u32);
inline static void setMode(int m)
{
  if (sda_m744c != m)
  {
    if (sda_m744c != 0)
    {
      fn_8007d4b0((int) sda_m744c);
      sda_m744c = 0;
    }
    if (0 != m)
    {
      fn_8007df54(m);
      sda_m744c = m;
    }
  }
}

/* sibling 8007fc88 shape: the two texture modes are function-scope ints */
void fn_80080474(void)
{
  int ma, mb;
  u32 i;
  for (i = 0; i < sda_m7434; i++)
  {
    RenderState *mt;
    Material *me;
    Node *l;
    Texture **pt;
    u32 tex0;
    u16 id;
    Geometry *t;
    unsigned long tex1;
    id = D_idx[i];
    l = D_80367224[id].head;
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
    me = &D_mats[id];
    pt = &me->texture;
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
    mt = me->state;
    if (sda_m7458 != mt)
    {
      fn_802b806c(mt->cullMode);
      fn_802baf70(mt->blendType, mt->blendSrc, mt->blendDst, mt->blendOp);
      fn_802ba9a4(mt->alphaComp0, mt->alphaRef0, mt->alphaOp, mt->alphaComp1, mt->alphaRef1);
      fn_802bb050(mt->zCompLoc);
      fn_802bb01c(mt->zTest, 3, mt->zWrite);
      fn_802bb858(1.0f, mt->zOffset);
      sda_m7458 = mt;
    }
    if ((*pt) != 0)
    {
      fn_802b9b44(*pt, 4);
    }
    if ((*pt) == 0)
    {
      t = &sda_m7428[sda_m7424 - 1];
    }
    else
    {
      t = &sda_m7428[((*pt) - D_arr) - 4];
    }
    tex1 = (t->useUVArray) ? (t->uv) : (0);
    tex0 = (t->usePosArray) ? (t->pos) : (0);
    fn_802b6c48();
    fn_802b6c80(0, 9, 1, 3, 0);
    fn_802b67fc(9, (tex0) ? (3) : (1));
    if (tex0)
    {
      fn_802b71e4(9, (int)tex0, 6);
    }
    fn_802b6c80(0, 0xb, 0, 0, 0);
    fn_802b67fc(0xb, 1);
    fn_802b6c80(0, 0xd, 1, 3, 0);
    fn_802b67fc(0xd, (tex1) ? (3) : (1));
    if (tex1)
    {
      fn_802b71e4(0xd, tex1, 4);
    }
    do
    {
      Instance *x;
      DisplayList *d = l->dl;
      x = l->inst;
      if (x)
      {
        M44 m;
        float o[3][4];
        m = x->mtx;
        m.m[0][0] *= 0.0009765625f;
        m.m[0][1] *= 0.0009765625f;
        m.m[0][2] *= 0.0009765625f;
        m.m[1][0] *= 0.0009765625f;
        m.m[1][1] *= 0.0009765625f;
        m.m[1][2] *= 0.0009765625f;
        m.m[2][0] *= 0.0009765625f;
        m.m[2][1] *= 0.0009765625f;
        m.m[2][2] *= 0.0009765625f;
        fn_8029cff0(D_803848a8, &m, o);
        fn_802bb5a0(o, 0);
        if (l->inst->hasColor)
        {
          setMode(mb);
          fn_802ba824(0, 0xc);
          fn_802ba880(0, 0x1c);
          fn_802ba7c0(0, l->inst->color);
        }
        else
        {
          setMode(ma);
        }
      }
      else
      {
        float o2[3][4];
        fn_8029cff0(D_803848a8, D_803180a4, o2);
        fn_802bb5a0(o2, 0);
        setMode(ma);
      }
      fn_802bb400(d->data, d->size);
      l = l->next;
    }
    while (l);
  }

}
