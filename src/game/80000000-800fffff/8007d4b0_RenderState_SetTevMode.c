/* 8007d4b0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RenderState_SetTevMode */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef struct { u8 r, g, b, a; } GXColor;
typedef f32 Mtx[3][4];
extern Mtx D_80318074;
GXColor sda_m7ee0 = { 255, 255, 255, 255 };
void GXSetTexCoordGen2(int, int, int, int, int, int);
void GXSetNumTexGens(int);
int GXSetChanAmbColor(int, GXColor *);
void GXSetChanCtrl(int, int, int, int, int, int, int);
void GXSetTevColorIn(int, int, int, int, int);
void GXSetTevAlphaIn(int, int, int, int, int);
void GXSetTevColorOp(int, int, int, int, int, int);
void GXSetTevAlphaOp(int, int, int, int, int, int);
void GXSetTevKColor(int, GXColor *);
void GXSetTevKAlphaSel(int, int);
int GXSetTevSwapMode(int, int, int);
int GXSetTevSwapModeTable(int, int, int, int, int);
void GXSetTevOrder(int, int, int, int);
void GXSetNumTevStages(int);
void GXSetAlphaUpdate(int);
void GXSetCurrentMtx(int);
void GXLoadTexMtxImm(void *, int, int);
void RenderState_SetTevMode(u32 mode) {
    switch (mode) {
    case 1:
        GXSetNumTexGens(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        break;
    case 2:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetNumTexGens(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 3:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 4:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevSwapMode(0, 0, 0);
        break;
    case 5:
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        break;
    case 6:
    case 10:
    case 12:
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevKAlphaSel(0, 31);
        {
            GXColor c = sda_m7ee0;
            GXSetTevKColor(3, &c);
        }
        break;
    case 9:
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        break;
    case 11:
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        break;
    case 13:
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 14:
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        break;
    case 15:
    case 17:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetCurrentMtx(0);
        break;
    case 16:
    case 18:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetCurrentMtx(0);
        break;
    case 19:
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 20:
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetCurrentMtx(0);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 21:
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);
        GXSetTevSwapMode(1, 0, 0);
        GXSetTevSwapModeTable(2, 1, 1, 1, 3);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 22:
        {
            GXColor c = { 0, 0, 0, 255 };
            GXSetChanAmbColor(4, &c);
        }
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetAlphaUpdate(0);
        break;
    case 24:
        GXSetChanCtrl(4, 0, 0, 1, 0, 0, 2);
        GXSetNumTexGens(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        break;
    case 7:
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    case 8:
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        GXSetTevKAlphaSel(0, 31);
        {
            GXColor c = sda_m7ee0;
            GXSetTevKColor(3, &c);
        }
        break;
    case 23:
        GXLoadTexMtxImm(D_80318074, 30, 1);
        GXSetTexCoordGen2(0, 1, 4, 30, 0, 125);
        GXSetCurrentMtx(0);
        GXSetNumTexGens(1);
        GXSetNumTevStages(1);
        GXSetTevOrder(0, 0, 4, 4);
        GXSetTevColorIn(0, 15, 8, 10, 15);
        GXSetTevColorOp(0, 0, 0, 0, 1, 0);
        GXSetTevAlphaIn(0, 7, 7, 7, 7);
        GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
        break;
    }
}
