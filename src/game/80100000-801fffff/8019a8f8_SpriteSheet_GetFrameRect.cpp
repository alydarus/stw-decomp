/* SpriteSheet_GetFrameRect @ 8019a8f8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Glyph cell of character n in a font grid: row = n / cols (+0x8), column = the remainder, cell size +0xc/+0x10;
 * the rectangle is built in a local (bytes at 8(r1), never read back: written through a pointer) and copied
 * to out (implicit assignment). The ".sdata2" constants are 1.0f and the int-to-float bias.
 * Grey-area calls (A/B on this body): the row comes from an inline taking the font and n (written in the function,
 * n and cols swap registers: 6 REG); the column is n first and the product subtracted in its own statement
 * (`n - row * cols` in one expression: 5 REG). */
#include "match/ctx.h"
struct Rect8_8019a8f8 {
    u8 x0;
    u8 y0;
    u8 x1;
    u8 y1;
};
struct Font_8019a8f8 {
    u8 pad0[8];
    u16 cols;
    u8 pada[2];
    f32 cellW;
    f32 cellH;
};
static inline int rowOf(const Font_8019a8f8 *f, u16 n)
{
    return n / f->cols;
}
extern "C" void SpriteSheet_GetFrameRect(const Font_8019a8f8 *f, u16 n, Rect8_8019a8f8 *out)
{
    int row = rowOf(f, n);
    f32 y = f->cellH * row;
    Rect8_8019a8f8 r;
    Rect8_8019a8f8 *p = &r;
    int col = n;
    col -= row * f->cols;
    f32 x = f->cellW * col;
    p->y0 = y;
    p->x0 = x;
    p->y1 = y + f->cellH - 1.0f;
    p->x1 = x + f->cellW - 1.0f;
    *out = r;
}
