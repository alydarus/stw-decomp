/* 8028afa0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func THPGXYuv2RgbSetup */
#include "match/ctx.h"
typedef struct { u8 r, g, b, a; } GXColor;
typedef struct { s16 r, g, b, a; } GXColorS10;
typedef f32 Mtx[3][4];
typedef f32 Mtx44[4][4];
typedef struct { u32 a; u16 w; u16 h; } RM;
void GXSetPixelFmt(int, int);
void C_MTXOrtho(Mtx44, f32, f32, f32, f32, f32, f32);
void GXSetProjection(Mtx44, int);
void GXSetViewport(f32, f32, f32, f32, f32, f32);
void GXSetScissor(int, int, int, int);
void PSMTXIdentity(Mtx);
void GXLoadPosMtxImm(Mtx, int);
void GXSetCurrentMtx(int);
void GXSetZMode(int, int, int);
void GXSetBlendMode(int, int, int, int);
void GXSetColorUpdate(int);
void GXSetAlphaUpdate(int);
void GXSetDispCopyGamma(int);
void GXSetNumChans(int);
void GXSetNumTexGens(int);
void GXSetTexCoordGen2(int, int, int, int, int, int);
void GXInvalidateTexAll(void);
void GXClearVtxDesc(void);
void GXSetVtxDesc(int, int);
void GXSetVtxAttrFmt(int, int, int, int, int);
void GXSetNumTevStages(int);
void GXSetTevOrder(int, int, int, int);
void GXSetTevColorIn(int, int, int, int, int);
void GXSetTevColorOp(int, int, int, int, int, int);
void GXSetTevAlphaIn(int, int, int, int, int);
void GXSetTevAlphaOp(int, int, int, int, int, int);
void GXSetTevKColorSel(int, int);
void GXSetTevKAlphaSel(int, int);
void GXSetTevSwapMode(int, int, int);
void GXSetTevColorS10(int, GXColorS10);
void GXSetTevKColor(int, GXColor);
void GXSetTevSwapModeTable(int, int, int, int, int);
void THPGXYuv2RgbSetup(RM *rm) {
    Mtx44 pm;
    Mtx mv;
    int w = rm->w;
    int h = rm->h;
    GXSetPixelFmt(0, 0);
    C_MTXOrtho(pm, 0.0f, h, 0.0f, w, 0.0f, -1.0f);
    GXSetProjection(pm, 1);
    GXSetViewport(0.0f, 0.0f, w, h, 0.0f, 1.0f);
    GXSetScissor(0, 0, w, h);
    PSMTXIdentity(mv);
    GXLoadPosMtxImm(mv, 0);
    GXSetCurrentMtx(0);
    GXSetZMode(1, 7, 0);
    GXSetBlendMode(0, 1, 0, 0);
    GXSetColorUpdate(1);
    GXSetAlphaUpdate(0);
    GXSetDispCopyGamma(0);
    GXSetNumChans(0);
    GXSetNumTexGens(2);
    GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
    GXSetTexCoordGen2(1, 1, 4, 0x3c, 0, 0x7d);
    GXInvalidateTexAll();
    GXClearVtxDesc();
    GXSetVtxDesc(9, 1);
    GXSetVtxDesc(0xd, 1);
    GXSetVtxAttrFmt(7, 9, 1, 3, 0);
    GXSetVtxAttrFmt(7, 0xd, 1, 2, 0);
    GXSetNumTevStages(4);
    GXSetTevOrder(0, 1, 1, 0xff);
    GXSetTevColorIn(0, 0xf, 8, 0xe, 2);
    GXSetTevColorOp(0, 0, 0, 0, 0, 0);
    GXSetTevAlphaIn(0, 7, 4, 6, 1);
    GXSetTevAlphaOp(0, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(0, 0xc);
    GXSetTevKAlphaSel(0, 0x1c);
    GXSetTevSwapMode(0, 0, 0);
    GXSetTevOrder(1, 1, 2, 0xff);
    GXSetTevColorIn(1, 0xf, 8, 0xe, 0);
    GXSetTevColorOp(1, 0, 0, 1, 0, 0);
    GXSetTevAlphaIn(1, 7, 4, 6, 0);
    GXSetTevAlphaOp(1, 1, 0, 0, 0, 0);
    GXSetTevKColorSel(1, 0xd);
    GXSetTevKAlphaSel(1, 0x1d);
    GXSetTevSwapMode(1, 0, 0);
    GXSetTevOrder(2, 0, 0, 0xff);
    GXSetTevColorIn(2, 0xf, 8, 0xc, 0);
    GXSetTevColorOp(2, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(2, 4, 7, 7, 0);
    GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(2, 0, 0);
    GXSetTevOrder(3, 0xff, 0xff, 0xff);
    GXSetTevColorIn(3, 1, 0, 0xe, 0xf);
    GXSetTevColorOp(3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(3, 7, 7, 7, 7);
    GXSetTevAlphaOp(3, 0, 0, 0, 1, 0);
    GXSetTevSwapMode(3, 0, 0);
    GXSetTevKColorSel(3, 0xe);
    {
        GXColorS10 c0 = { -90, 0, -114, 135 };
        GXSetTevColorS10(1, c0);
    }
    {
        GXColor k0 = { 0x00, 0x00, 0xe2, 0x58 };
        GXSetTevKColor(0, k0);
    }
    {
        GXColor k1 = { 0xb3, 0x00, 0x00, 0xb6 };
        GXSetTevKColor(1, k1);
    }
    {
        GXColor k2 = { 0xff, 0x00, 0xff, 0x80 };
        GXSetTevKColor(2, k2);
    }
    GXSetTevSwapModeTable(0, 0, 1, 2, 3);
}
