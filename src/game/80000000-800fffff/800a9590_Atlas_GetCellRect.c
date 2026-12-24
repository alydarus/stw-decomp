/* Atlas_GetCellRect @ 800a9590  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of an inline-steered match)
 * It computes the byte rectangle of cell `index` in an atlas laid out in rows of `columns` cells of cell_w x cell_h:
 * left/top from the column and row, right/bottom one less than the far edges.
 * Each edge is converted float -> int -> u8 explicitly; the DOL truncates the far edges to a byte before the -1
 * (clrlwi at 0x800a960c/0x800a9624). */
#include "match/ctx.h"

typedef struct Rect8 { u8 left, top, right, bottom; } Rect8;
typedef struct Atlas { f32 cell_w, cell_h; char p8[0x18 - 8]; u32 columns; } Atlas;

void Atlas_GetCellRect(Rect8 *out, const Atlas *a, u32 index)
{
    f32 h = a->cell_h;
    f32 w = a->cell_w;
    f32 top = h * (f32)(index / a->columns);
    f32 left = w * (f32)(index % a->columns);
    out->top = (u8)(int)top;
    out->left = (u8)(int)left;
    out->bottom = (u8)(int)(top + h) - 1;
    out->right = (u8)(int)(left + w) - 1;
}
