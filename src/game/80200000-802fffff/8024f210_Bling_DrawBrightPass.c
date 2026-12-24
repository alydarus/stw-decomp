/* Bling_DrawBrightPass @ 8024f210  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
void GXSetNumTexGens();
void GXSetTexCoordGen2();
void GXSetNumTevStages();
void GXSetTevOrder();
void GXSetTevColorOp();
void GXSetTevColorIn();
void GXSetTevColorS10();
typedef struct C8 { int a, b; } C8;
extern C8 gA_804780e0, gB_804780d8;
void GXSetTevAlphaOp();
void GXSetTevAlphaIn();
void GXFlush();
void GXClearVtxDesc();
void GXSetVtxAttrFmt();
void GXSetVtxDesc();
void GXBegin();
#define W16(x) (*(volatile u16 *)0xCC008000 = (x))
#define WF(x) (*(volatile f32 *)0xCC008000 = (x))
void Bling_DrawBrightPass(float a1, float a2) {
    u16 h0, h1, h2; float z, o;
    GXSetNumTexGens(1);
    GXSetTexCoordGen2(0, 1, 4, 0x3c, 0, 0x7d);
    GXSetNumTevStages(2);
    GXSetTevOrder(0, 0, 6, 4);
    GXSetTevOrder(1, 0, 6, 4);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevColorIn(0, 0xf, 8, 8, 6);
    { C8 t = gA_804780e0; GXSetTevColorS10(3, &t); }
    GXSetTevColorOp(1, 0, 0, 0, 1, 0);
    GXSetTevColorIn(1, 0xf, 0, 0, 4);
    { C8 t = gB_804780d8; GXSetTevColorS10(2, &t); }
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 6, 7, 7, 7);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(1, 6, 7, 7, 7);
    GXFlush();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 0, 2, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 0xd, 1, 4, 0);
    GXSetVtxDesc(0xd, 1);
    GXBegin(0x80, 0, 6);
    h0 = 0; h1 = 0x200; h2 = 0x1c0; z = 0.0f; o = 1.0f;
    W16(h0);
    W16(h0);
    WF(a1);
    WF(z);
    W16(h1);
    W16(h0);
    WF(a2);
    WF(z);
    W16(h1);
    W16(h2);
    WF(a2);
    WF(o);
    W16(h0);
    W16(h2);
    WF(a1);
    WF(o);
    GXFlush();
}
