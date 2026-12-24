/* 8020b12c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_DrawShadow; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* gc_character_display.cpp: Dolphin SDK calls from data/functions.csv (GXSetBlendMode @ 802baf70, GXSetDstAlpha @ 802bb184,
   GXSetZMode @ 802bb01c, PSMTXConcat @ 8029cff0, GXClearVtxDesc @ 802b6c48, GXSetVtxDesc @ 802b67fc, GXSetVtxAttrFmt @ 802b6c80,
   GXSetArray @ 802b71e4, GXFlush @ 802b7588, GXLoadPosMtxImm @ 802bb5a0, GXLoadNrmMtxImm @ 802bb5f0).
   GXSetArray(9 [GX_VA_POS], s->positions, 6) and GXSetArray(0xd [GX_VA_TEX0], s->texcoords, 4) prove +0x164 and +0x168. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef union { u8 c; u16 s; u32 i; } WG;
#define W (*(volatile WG *)0xCC008000)
typedef struct {
  u16 n;
  u16 p2;
  u8 idx[16][10];
  u16 cnt[16];
  u32 a[16];
  u32 b[16];
  char p144[0x164 - 0x144];
  void *positions;
  void *texcoords;
} S;
extern int sda_m744c;
extern void *sda_m7444;
extern void *sda_m7458;
extern f32 D_803848a8[3][4];
extern char D_80338aa0[];
extern u8 D_803a64dc[];
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void RenderState_apply(void *);
extern void GXSetBlendMode(int, int, int, int);
extern void GXSetDstAlpha(int, int);
extern void GXSetZMode(int, int, int);
extern void PSMTXConcat(f32 (*)[4], void *, f32 (*)[4]);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetArray(int, void *, int);
extern void GXFlush(void);
extern void GXLoadPosMtxImm(f32 (*)[4], int);
extern void GXLoadNrmMtxImm(f32 (*)[4], int);
static inline void setup_vtx_arrays(void *positions, void *texcoords)
{
  GXClearVtxDesc();
  GXSetVtxDesc(0, 1);
  GXSetVtxDesc(9, positions ? 3 : 1);
  GXSetVtxAttrFmt(0, 9, 1, 3, 10);
  if (positions) GXSetArray(9, positions, 6);
  GXSetVtxDesc(10, 2);
  GXSetVtxAttrFmt(0, 10, 0, 4, 0);
  GXSetArray(10, D_80338aa0, 0xc);
  GXSetVtxDesc(0xd, texcoords ? 3 : 1);
  GXSetVtxAttrFmt(0, 0xd, 1, 3, 0);
  if (texcoords) GXSetArray(0xd, texcoords, 4);
  GXFlush();
}
void CharacterMesh_DrawShadow(S *s, char *mats, void *cam)
{
  f32 m[3][4];
  f32 tmp[3][4];
  int j;
  int i;
  if (sda_m744c != 0x16) {
    if (sda_m744c != 0) {
      RenderState_SetTevMode(sda_m744c);
      sda_m744c = 0;
    }
    RenderState_SetTextureStages(0x16);
    sda_m744c = 0x16;
  }
  RenderState_apply(sda_m7444);
  sda_m7458 = 0;
  GXSetBlendMode(1, 6, 7, 5);
  GXSetDstAlpha(1, 0);
  GXSetZMode(1, 3, 0);
  PSMTXConcat(D_803848a8, cam, m);
  m[1][3] += 0.1f;
  setup_vtx_arrays(s->positions, s->texcoords);
  if (!D_803a64dc[0x115]) {
    for (i = 0; i < s->n; i++) {
      for (j = 0; j < s->cnt[i]; j++) {
        PSMTXConcat(m, mats + s->idx[i][j] * 0x40, tmp);
        GXLoadPosMtxImm(tmp, j * 3);
        GXLoadNrmMtxImm(tmp, j * 3);
      }
      {
        u32 b = s->b[i], a = s->a[i];
        W.c = 0x40;
        W.i = a;
        W.i = b;
      }
    }
  }
}
