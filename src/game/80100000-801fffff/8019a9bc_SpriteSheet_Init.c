/* SpriteSheet_Init @ 8019a9bc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Xbox partner 0x16d150 (tier B), a method with the same steps: copy two halfwords from the source record, store
 * each as a ratio of the record's sizes scaled by 256, then the integer quotients the other way round. */
#include "match/ctx.h"

typedef struct { u8 p0[4]; u16 cell_width; u16 cell_height; u16 width; u16 height; } R8019a9bc;
typedef struct { u8 p0[8]; u16 cols; u16 rows; f32 cellW; f32 cellH; u8 p14[2]; u16 cell_width; u16 cell_height; } O8019a9bc;

void SpriteSheet_Init(O8019a9bc *o, const R8019a9bc *r) {
    o->cell_width = r->cell_width;
    o->cell_height = r->cell_height;
    o->cellW = (f32)o->cell_width / (f32)r->width * 256.0f;
    o->cellH = (f32)o->cell_height / (f32)r->height * 256.0f;
    o->cols = r->width / o->cell_width;
    o->rows = r->height / o->cell_height;
}
