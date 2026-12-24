/* 8007df54 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RenderState_SetTextureStages */
//CPP
#include "match/ctx.h"

/* Sets up the texture stages for render mode 1-24 (jump table at 0x80318138).
   M44 is a class over Matrix: rot is the base-class pointer. The DOL keeps that pointer in its own register across two calls
   (addi r31, r1, 0xac at 0x8007e840, used at 0x8007e888); CharacterMesh_DrawEnvMap does the same (0x8020b5a8). */
extern "C" {
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } GXColor;
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];
struct Matrix { f32 m[4][4]; void ClearTrans() { m[2][3] = 0.0f; m[1][3] = 0.0f; m[0][3] = 0.0f; } };
struct M44 : Matrix { };
extern M44 D_803848a8;
extern Mtx D_80318044;
void GXSetChanAmbColor(int, GXColor *);
void GXSetChanCtrl(int, int, int, int, int, int, int);
void GXSetNumTexGens(int);
void GXSetTevOrder(int, int, int, int);
void GXSetTevColorIn(int, int, int, int, int);
void GXSetTevColorOp(int, int, int, int, int, int);
void GXSetTevAlphaIn(int, int, int, int, int);
void GXSetTevAlphaOp(int, int, int, int, int, int);
void GXLoadTexMtxImm(void *, int, int);
void GXSetTexCoordGen2(int, int, int, int, int, int);
void GXSetTevSwapModeTable(int, int, int, int, int);
void GXSetTevSwapMode(int, int, int);
void GXSetNumTevStages(int);
void GXSetAlphaUpdate(int);
void PSMTXScale(Mtx, f32, f32, f32);
void PSMTXTrans(Mtx, f32, f32, f32);
void PSMTXConcat(Mtx, Mtx, Mtx);
void RenderState_SetTextureStages(u32 mode) {
    Mtx44 tm;
    tm[0][0] = 0.00390625f;
    tm[0][1] = 0.0f;
    tm[0][2] = 0.0f;
    tm[0][3] = 0.0f;
    tm[1][0] = 0.0f;
    tm[1][1] = 0.00390625f;
    tm[1][2] = 0.0f;
    tm[1][3] = 0.0f;
    tm[2][0] = 0.0f;
    tm[2][1] = 0.0f;
    tm[2][2] = 0.0f;
    tm[2][3] = 0.0f;
    tm[3][2] = 0.0f;
    tm[3][1] = 0.0f;
    tm[3][0] = 0.0f;
    tm[3][3] = 1.0f;
    switch (mode) {
    case 1: {
        GXColor c = { 0, 0, 0, 0xff };
        GXSetChanAmbColor(4, &c);
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xff, 0x100, 4);
        GXSetTevColorIn(0, 10, 0xf, 0xf, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        break;
    }
    case 2:
        GXSetChanCtrl(4, 0, 1, 1, 0, 0, 2);
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xff, 0x100, 4);
        GXSetTevColorIn(0, 0xf, 0xc, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 3: {
        GXColor c = { 0, 0, 0, 0xff };
        GXSetChanAmbColor(4, &c);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXLoadTexMtxImm(tm, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetTevOrder(0, 0, 6, 4);
        GXSetTevColorIn(0, 0xf, 8, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        break;
    }
    case 4: {
        GXColor c = { 0, 0, 0, 0xff };
        GXSetChanAmbColor(4, &c);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXLoadTexMtxImm(tm, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 4, 0x1e, 0, 0x7d);
        GXSetTevSwapModeTable(1, 0, 0, 0, 3);
        GXSetTevSwapMode(0, 0, 1);
        GXSetTevOrder(0, 0, 6, 4);
        GXSetTevColorIn(0, 0xf, 0xc, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        break;
    }
    case 5:
        GXSetTevAlphaIn(0, 7, 4, 6, 7);
        break;
    case 6:
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevColorIn(0, 0xf, 8, 0xe, 0xf);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 6, 7);
        break;
    case 9:
        GXSetTevAlphaIn(0, 7, 4, 5, 7);
        break;
    case 11:
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        break;
    case 10:
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        GXSetTevColorIn(0, 0xf, 8, 0xe, 0xf);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 6, 7);
        break;
    case 12:
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        GXSetTevColorIn(0, 0xf, 8, 0xe, 0xf);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 6, 7);
        break;
    case 13:
        GXSetTevAlphaIn(0, 7, 4, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 14:
        GXLoadTexMtxImm(D_80318044, 0x1e, 1);
        GXSetTexCoordGen2(0, 1, 0, 0x1e, 0, 0x7d);
        GXSetNumTevStages(3);
        GXSetTevOrder(0, 0, 0, 6);
        GXSetTevColorIn(0, 8, 0xf, 0xf, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevOrder(1, 0, 1, 4);
        GXSetTevColorIn(1, 0, 8, 0xb, 0xf);
        GXSetTevColorOp(1, 0, 0, 0, 1, 0);
        GXSetTevOrder(2, 0xff, 0x100, 4);
        GXSetTevColorIn(2, 0xf, 0, 10, 0xf);
        GXSetTevColorOp(2, 0, 0, 0, 1, 0);
        break;
    case 15:
    case 17:
        GXSetTevOrder(0, 0, 5, 4);
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(0, 7, 4, 6, 7);
        break;
    case 16:
    case 18:
        GXSetTevOrder(0, 0, 5, 4);
        GXSetTevColorIn(0, 0xf, 0xc, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        break;
    case 19: {
        GXColor c = { 0, 0, 0, 0xff };
        GXSetChanAmbColor(4, &c);
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 5, 4);
        GXSetTevColorIn(0, 0xf, 0xc, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        break;
    }
    case 20: {
        M44 m;
        Mtx t, s, st;
        m = D_803848a8;
        Matrix *rot = &m;
        rot->ClearTrans();
        PSMTXScale(s, 0.5f, -0.5f, 0.0f);
        PSMTXTrans(t, 0.5f, -0.5f, 1.0f);
        PSMTXConcat(t, s, st);
        GXLoadTexMtxImm(m.m, 0x1e, 0);
        GXLoadTexMtxImm(st, 0x40, 0);
        GXSetTexCoordGen2(0, 0, 1, 0x1e, 1, 0x40);
        GXSetTevOrder(0, 0, 7, 4);
        GXSetTevColorIn(0, 0, 8, 0xc, 0xf);
        GXSetTevColorOp(0, 0, 0, 1, 1, 0);
        break;
    }
    case 21: {
        M44 m;
        Mtx t, s, st;
        m = D_803848a8;
        Matrix *rot = &m;
        rot->ClearTrans();
        PSMTXScale(s, 0.5f, -0.5f, 0.0f);
        PSMTXTrans(t, 0.5f, 0.5f, 1.0f);
        PSMTXConcat(t, s, st);
        PSMTXConcat(st, rot->m, st);
        GXLoadTexMtxImm(st, 0x21, 0);
        GXSetTexCoordGen2(1, 0, 1, 0x21, 0, 0x7d);
        GXSetTevSwapMode(1, 2, 2);
        GXSetTevSwapModeTable(2, 3, 3, 3, 3);
        GXSetNumTexGens(3);
        GXSetNumTevStages(3);
        GXSetTevOrder(0, 0, 5, 4);
        GXSetTevColorIn(0, 0xf, 8, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 1, 1, 1);
        GXSetTevOrder(1, 1, 7, 0xff);
        GXSetTevColorIn(1, 0xf, 8, 0xe, 0xf);
        GXSetTevColorOp(1, 0, 1, 0, 1, 0);
        GXSetTevOrder(2, 0xff, 0xff, 0xff);
        GXSetTevColorIn(2, 0xf, 0, 2, 0xf);
        GXSetTevColorOp(2, 0, 0, 1, 1, 0);
        GXSetTevAlphaIn(2, 6, 7, 7, 7);
        GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
        break;
    }
    case 22: {
        GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
        {
        GXColor c = { 0, 0, 0, 0xff };
        GXSetChanAmbColor(4, &c);
        }
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xff, 0xff, 4);
        GXSetTevColorIn(0, 0xf, 0xf, 0xf, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetAlphaUpdate(1);
        break;
    }
    case 24:
        GXSetChanCtrl(4, 1, 1, 1, 0, 0, 2);
        GXSetNumTexGens(0);
        GXSetTevOrder(0, 0xff, 0x100, 4);
        GXSetTevColorIn(0, 10, 0xf, 0xf, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        break;
    case 7:
        GXSetTevColorIn(0, 0xf, 0xc, 10, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 5, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 8:
        GXSetTevColorIn(0, 0xf, 0xc, 0xe, 0xf);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 6, 6, 7);
        GXSetTevAlphaOp(0, 0, 0, 1, 1, 0);
        break;
    }
}
}

