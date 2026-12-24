/* THPGXYuv2RgbDraw @ 8028b458  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Draws a YUV frame: the Y plane (w x h) and the U and V planes (half size each way) as I8 textures in maps 0..2
 * (clamped, no mipmaps, point sampling), then one quad of four corners at x, y with size dw x dh, each corner
 * position (z 0) followed by its 0/1 texture coordinate, in vertex format 7.
 * Grey-area call (precedent: 800812ec, memory gx-fifo-nonvolatile): the FIFO is a named PPCWGPipe at GXFIFO_ADDR
 * without volatile; the SDK GXPosition3s16/GXTexCoord2s16 (volatile GXWGFifo) give 116 words and another register
 * order. The half sizes are int (clrlwi before each GXInitTexObj, 0x8028b4f8/0x8028b550); hh is declared before hw
 * (declared hw first, the two swap registers). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#include "refs/tp/libs/dolphin/include/dolphin/gx.h"

PPCWGPipe D_cc008000 AT_ADDRESS(GXFIFO_ADDR);

static inline void corner(s16 x, s16 y, s16 s, s16 t)
{
    D_cc008000.s16 = x;
    D_cc008000.s16 = y;
    D_cc008000.s16 = 0;
    D_cc008000.s16 = s;
    D_cc008000.s16 = t;
}

extern "C" void THPGXYuv2RgbDraw(void *yImage, void *uImage, void *vImage, s16 x, s16 y, s16 w, s16 h, s16 dw, s16 dh)
{
    int hh;
    int hw;
    GXTexObj yTex;
    GXTexObj uTex;
    GXTexObj vTex;

    GXInitTexObj(&yTex, yImage, w, h, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&yTex, GX_NEAR, GX_NEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    GXLoadTexObj(&yTex, GX_TEXMAP0);
    hw = w >> 1;
    hh = h >> 1;

    GXInitTexObj(&uTex, uImage, hw, hh, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&uTex, GX_NEAR, GX_NEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    GXLoadTexObj(&uTex, GX_TEXMAP1);
    GXInitTexObj(&vTex, vImage, hw, hh, GX_TF_I8, GX_CLAMP, GX_CLAMP, GX_FALSE);
    GXInitTexObjLOD(&vTex, GX_NEAR, GX_NEAR, 0.0f, 0.0f, 0.0f, GX_FALSE, GX_FALSE, GX_ANISO_1);
    GXLoadTexObj(&vTex, GX_TEXMAP2);
    GXBegin(GX_QUADS, GX_VTXFMT7, 4);
    corner(x, y, 0, 0);
    corner(x + dw, y, 1, 0);
    corner(x + dw, y + dh, 1, 1);
    corner(x, y + dh, 0, 1);
}
