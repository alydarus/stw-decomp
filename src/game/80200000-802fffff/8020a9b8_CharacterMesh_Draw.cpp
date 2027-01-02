/* 8020a9b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterMesh_Draw; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

struct Matrix44 { Matrix44(); f32 m[16]; };
typedef struct { f32 m[12]; } Matrix34;
typedef struct { u8 bone, otherBone, weight; } Blend;
/* as 8020c844 loads it; partCount2 is x2 there */
typedef struct {
    u16 partCount, partCount2;
    u8 bones[16][10];
    u16 boneCount[16];
    u32 displayList[16];
    u32 displayListSize[16];
    char p144[0x164 - 0x144];
    void *positions;
    void *texCoords;
    u16 groupCount;
    char p16e[0x1b4 - 0x16e];
    u8 baseMatrices;
    u8 blendedMatrices;
    Blend blends[16];
} Mesh;
typedef union { u8 u8; u16 u16; u32 u32; f32 f32; } WG;
#define FIFO (*(volatile WG *)0xCC008000)
typedef struct { char p0[0x115]; u8 x115; } Opt;    /* x115: no part is drawn */
extern "C" {
extern Opt D_803a64dc;
extern Matrix44 D_803848a8;
extern char D_80338aa0[];
extern int sda_m744c;
void *sda_m743c;
extern void __ct__8Matrix44Fv(void);
extern int __construct_array(void *, void (*)(void), void *, int, int);
extern void RenderState_apply(void *);
extern void RenderState_SetTevMode(int);
extern void RenderState_SetTextureStages(int);
extern void HwLights_LoadSelected(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxDesc(int, int);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetArray(int, void *, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXFlush(void);
extern void PSMTXConcat(void *, void *, void *);
extern void GXLoadPosMtxImm(void *, int);
extern void GXLoadNrmMtxImm(void *, int);
extern void CharacterMesh_DrawBlended(Mesh *, Matrix44 *, u8);
}

/* GXAttr, GXAttrType and a command of the graphics chip */
enum { GX_VA_PNMTXIDX = 0, GX_VA_POS = 9, GX_VA_NRM = 10, GX_VA_TEX0 = 13, GX_DIRECT = 1, GX_INDEX8 = 2, GX_INDEX16 = 3, GX_CMD_CALL_DL = 0x40 };

static inline void settex(int mode) {
    if (sda_m744c != mode) {
        if (sda_m744c) {
            RenderState_SetTevMode(sda_m744c);
            sda_m744c = 0;
        }
        if (mode) {
            RenderState_SetTextureStages(mode);
            sda_m744c = mode;
        }
    }
}
static inline void setup(Mesh *mesh, u8 textured) {
    void *texCoords, *positions;
    RenderState_apply(sda_m743c);
    if (textured) settex(0x11);
    else settex(0x12);
    HwLights_LoadSelected();
    texCoords = mesh->texCoords;
    positions = mesh->positions;
    GXClearVtxDesc();
    GXSetVtxDesc(GX_VA_PNMTXIDX, GX_DIRECT);
    GXSetVtxDesc(GX_VA_POS, positions ? GX_INDEX16 : GX_DIRECT);
    GXSetVtxAttrFmt(0, GX_VA_POS, 1, 3, 10);     /* 1024 to a unit */
    if (positions) GXSetArray(GX_VA_POS, positions, 6);
    GXSetVtxDesc(GX_VA_NRM, GX_INDEX8);
    GXSetVtxAttrFmt(0, GX_VA_NRM, 0, 4, 0);
    GXSetArray(GX_VA_NRM, D_80338aa0, 0xc);
    GXSetVtxDesc(GX_VA_TEX0, texCoords ? GX_INDEX16 : GX_DIRECT);
    GXSetVtxAttrFmt(0, GX_VA_TEX0, 1, 3, 0);
    if (texCoords) GXSetArray(GX_VA_TEX0, texCoords, 4);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXFlush();
}
/* GXCallDisplayList written out */
static inline void calldl(u32 list, u32 size) { FIFO.u8 = GX_CMD_CALL_DL; FIFO.u32 = list; FIFO.u32 = size; }
static inline void draw(Mesh *mesh, Matrix44 *matrices, u8 otherCount, Matrix34 *toCamera) {
    if (!D_803a64dc.x115) {
        int parts = otherCount ? mesh->partCount2 : mesh->partCount;
        int part;
        for (part = 0; part < parts; part++) {
            int slot;
            for (slot = 0; slot < mesh->boneCount[part]; slot++) {
                PSMTXConcat(&D_803848a8, &matrices[mesh->bones[part][slot]], toCamera);
                GXLoadPosMtxImm(toCamera, slot * 3);
                GXLoadNrmMtxImm(toCamera, slot * 3);
            }
            calldl(mesh->displayList[part], mesh->displayListSize[part]);
        }
    }
}

/* Draws the mesh of a character: each part with its own up to ten bones and its display list, then the skin over the joints (8020a18c). Some meshes
   have extra matrices that lie between two bones: they are mixed here first and come after the plain ones. Their place is that of the first bone. */
extern "C" void CharacterMesh_Draw(Mesh *mesh, Matrix44 *__restrict bones, u8 textured, u8 otherCount)
{
    Matrix34 toCamera2;
    Matrix34 toCamera1;

    if (mesh->blendedMatrices) {
        int i;
        Matrix44 matrices[64];
        for (i = 0; i < mesh->baseMatrices; i++) matrices[i] = bones[i];
        for (i = 0; i < mesh->blendedMatrices; i++) {
            Matrix44 *first = &bones[mesh->blends[i].bone];
            Matrix44 *mixed = &matrices[mesh->baseMatrices + i];
            Matrix44 *second = &bones[mesh->blends[i].otherBone];
            f32 weight = 0.003921569f /* 1 / 255 */ * (f32)mesh->blends[i].weight;
            f32 rest = 1.0f - weight;
            mixed->m[0] = weight * first->m[0] + rest * second->m[0];
            mixed->m[1] = weight * first->m[1] + rest * second->m[1];
            mixed->m[2] = weight * first->m[2] + rest * second->m[2];
            mixed->m[3] = first->m[3];
            mixed->m[4] = weight * first->m[4] + rest * second->m[4];
            mixed->m[5] = weight * first->m[5] + rest * second->m[5];
            mixed->m[6] = weight * first->m[6] + rest * second->m[6];
            mixed->m[7] = first->m[7];
            mixed->m[8] = weight * first->m[8] + rest * second->m[8];
            mixed->m[9] = weight * first->m[9] + rest * second->m[9];
            mixed->m[10] = weight * first->m[10] + rest * second->m[10];
            mixed->m[11] = first->m[11];
        }
        setup(mesh, textured);
        draw(mesh, matrices, otherCount, &toCamera2);
    } else if (mesh->partCount) {
        setup(mesh, textured);
        draw(mesh, bones, otherCount, &toCamera1);
    }
    if (mesh->groupCount) CharacterMesh_DrawBlended(mesh, bones, textured);
}
