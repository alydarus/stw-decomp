/* 8024f46c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bling_DrawBlurPass */
#include "match/ctx.h"
#include "match/ctx.h"
typedef union { u8 u8; u16 u16; s16 s16; u32 u32; f32 f32; } WGPipe;
#define GXWGFifo (*(volatile WGPipe *)0xcc008000)
extern void GXSetNumTevStages(int);
extern void GXSetNumTexGens(int);
extern void GXSetTevOrder(int, int, int, int);
extern void GXSetTevColorOp(int, int, int, int, int, int);
extern void GXSetTevColorIn(int, int, int, int, int);
extern void GXSetTevAlphaOp(int, int, int, int, int, int);
extern void GXSetTevAlphaIn(int, int, int, int, int);
extern void GXFlush(void);
extern void GXClearVtxDesc(void);
extern void GXSetVtxAttrFmt(int, int, int, int, int);
extern void GXSetVtxDesc(int, int);
extern void GXSetTexCoordGen2(int, int, int, int, int, int);
extern void GXBegin(int, int, int);
static inline void pos(s16 x, s16 y) { GXWGFifo.s16 = x; GXWGFifo.s16 = y; }
static inline void tc(f32 s, f32 t) { GXWGFifo.f32 = s; GXWGFifo.f32 = t; }
void Bling_DrawBlurPass(f32 h, f32 w) {
    GXSetNumTevStages(4);
    GXSetNumTexGens(4);
    GXSetTevOrder(0, 0, 6, 4);
    GXSetTevOrder(1, 1, 6, 4);
    GXSetTevOrder(2, 2, 6, 4);
    GXSetTevOrder(3, 3, 6, 4);
    GXSetTevColorOp(0, 0, 0, 0, 1, 0);
    GXSetTevColorIn(0, 8, 15, 15, 15);
    GXSetTevColorOp(1, 0, 0, 3, 1, 1);
    GXSetTevColorIn(1, 8, 15, 15, 0);
    GXSetTevColorOp(2, 0, 0, 0, 1, 0);
    GXSetTevColorIn(2, 8, 15, 15, 15);
    GXSetTevColorOp(3, 0, 0, 3, 1, 0);
    GXSetTevColorIn(3, 8, 0, 13, 2);
    GXSetTevAlphaOp(0, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(0, 6, 7, 7, 7);
    GXSetTevAlphaOp(1, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(1, 6, 7, 7, 7);
    GXSetTevAlphaOp(2, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(2, 6, 7, 7, 7);
    GXSetTevAlphaOp(3, 0, 0, 0, 1, 0);
    GXSetTevAlphaIn(3, 6, 7, 7, 7);
    GXFlush();
    GXClearVtxDesc();
    GXSetVtxAttrFmt(0, 9, 0, 2, 0);
    GXSetVtxDesc(9, 1);
    GXSetVtxAttrFmt(0, 13, 1, 4, 0);
    GXSetVtxDesc(13, 1);
    GXSetVtxAttrFmt(0, 14, 1, 4, 0);
    GXSetVtxDesc(14, 1);
    GXSetVtxAttrFmt(0, 15, 1, 4, 0);
    GXSetVtxDesc(15, 1);
    GXSetVtxAttrFmt(0, 16, 1, 4, 0);
    GXSetVtxDesc(16, 1);
    GXSetTexCoordGen2(0, 1, 4, 60, 0, 125);
    GXSetTexCoordGen2(1, 1, 5, 60, 0, 125);
    GXSetTexCoordGen2(2, 1, 6, 60, 0, 125);
    GXSetTexCoordGen2(3, 1, 7, 60, 0, 125);
    GXBegin(128, 0, 4);
    {
    f32 o = 1.0f;
    f32 z = 0.0f;
    pos(0, 0);
    tc(z, w);
    tc(z, -w);
    tc(h, z);
    tc(-h, z);
    pos(0x200, 0);
    tc(o, w);
    tc(o, -w);
    tc(o + h, z);
    tc(o - h, z);
    pos(0x200, 0x1c0);
    tc(o, o + w);
    tc(o, o - w);
    tc(o + h, o);
    tc(o - h, o);
    pos(0, 0x1c0);
    tc(z, o + w);
    tc(z, o - w);
    tc(h, o);
    tc(-h, o);
    }
    GXFlush();
}
