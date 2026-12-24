/* 8020b398 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_DrawEnvMap; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

/* Draws a skinned mesh: sets up lighting and vertex streams, then for every batch loads the environment-map matrix (the first
   bone without its translation) and the bone palette.
   M44 is a class over Matrix: rot is the base-class pointer. The DOL keeps that pointer in its own register through the matrix
   copy (addi r21, r1, 0xd8 at 0x8020b5a8, used at 0x8020b628); RenderState_SetTextureStages does the same (0x8007e840 / 0x8007e888).
   Dolphin SDK calls from data/functions.csv (GXSetTevColor @ 802ba6fc, GXClearVtxDesc @ 802b6c48, GXSetVtxDesc @ 802b67fc,
   GXSetVtxAttrFmt @ 802b6c80, GXSetArray @ 802b71e4, PSMTXConcat @ 8029cff0, PSMTXScale @ 8029d0f0, PSMTXTrans @ 8029d0bc,
   GXLoadTexMtxImm @ 802bb674, GXLoadPosMtxImm @ 802bb5a0, GXLoadNrmMtxImm @ 802bb5f0, GXSetZScaleOffset @ 802bb858,
   GXCallDisplayList @ 802bb400). GXSetArray(9 [GX_VA_POS], positions, 6) and GXSetArray(0xd [GX_VA_TEX0], texcoords, 4)
   prove +0x164 and +0x168. */
extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct GXColor { u8 r, g, b, a; } GXColor;
typedef float Mtx[3][4];
struct Matrix { float m[4][4]; void ClearTrans() { m[0][3] = m[1][3] = m[2][3] = 0.0f; } };
struct M44 : Matrix { };
typedef struct O { u16 x0; u16 x2; u8 g[16][10]; u16 n[16]; void *dl[16]; u32 sz[16]; char p144[0x20]; void *positions; void *texcoords; } O;
extern int sda_m744c;
extern char D_80338aa0[];
extern M44 D_803848a8;
extern Mtx D_803d88ec;
extern u8 D_803a64dc[];
extern void GXSetTevColor(int, GXColor);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void HwLights_LoadSelected(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetArray(int, void *, int);
extern void PSMTXConcat(void *, void *, void *);
extern void PSMTXScale(Mtx, float, float, float);
extern void PSMTXTrans(Mtx, float, float, float);
extern void GXLoadTexMtxImm(Mtx, int, int);
extern void GXLoadPosMtxImm(Mtx, int);
extern void GXLoadNrmMtxImm(Mtx, int);
extern void GXSetZScaleOffset(float, float);
extern void GXCallDisplayList(void *, u32);
static inline M44 *gm(M44 *m, int k) { return &m[k]; }
static inline void setamb(int ch, u8 a) { GXColor c = {0xff, 0xff, 0xff, 0}; c.a = a; GXSetTevColor(ch, c); }
extern const GXColor sda2_m20e8;
void CharacterMesh_DrawEnvMap(O *o, M44 *mats, int unused, u8 lit, u8 alt) {
    void *positions;
    void *texcoords;
    if (lit) {
        GXColor c = sda2_m20e8;
        c.r = 0x1e;
        c.g = 0x1e;
        c.b = 0x1e;
        c.a = 0x1e;
        GXSetTevColor(2, c);
        if (sda_m744c != 0x15) {
            if (sda_m744c != 0) {
                RenderState_SetTevMode(sda_m744c);
                sda_m744c = 0;
            }
            RenderState_SetTextureStages(0x15);
            sda_m744c = 0x15;
        }
    } else {
        if (sda_m744c != 0x12) {
            if (sda_m744c != 0) {
                RenderState_SetTevMode(sda_m744c);
                sda_m744c = 0;
            }
            RenderState_SetTextureStages(0x12);
            sda_m744c = 0x12;
        }
    }
    HwLights_LoadSelected();
    texcoords = o->texcoords;
    positions = o->positions;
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
    setamb(1, 0x1e);
    if (D_803a64dc[0x115] == 0) {
        M44 m1;
        M44 m2;
        Mtx t;
        Mtx s;
        Mtx b;
        Mtx a;
        int n;
        n = alt ? o->x2 : o->x0;
        for (int i = 0; i < n; i++) {
            m1 = *gm(mats, o->g[i][0]);
            m1.ClearTrans();
            m2 = D_803848a8;
            Matrix *rot = &m2;
            rot->ClearTrans();
            PSMTXConcat(rot, &m1, D_803d88ec);
            PSMTXScale(s, -0.5f, -0.5f, 0.0f);
            PSMTXTrans(t, 0.5f, 0.5f, 1.0f);
            PSMTXConcat(t, s, b);
            PSMTXConcat(b, D_803d88ec, D_803d88ec);
            GXLoadTexMtxImm(D_803d88ec, 0x21, 0);
            for (int j = 0; j < o->n[i]; j++) {
                PSMTXConcat(&D_803848a8, &mats[o->g[i][j]], a);
                GXLoadPosMtxImm(a, j * 3);
                GXLoadNrmMtxImm(a, j * 3);
            }
            GXSetZScaleOffset(1.0f, -0.0002f);
            GXCallDisplayList(o->dl[i], o->sz[i]);
            GXSetZScaleOffset(1.0f, 0.0f);
        }
    }
}
}
