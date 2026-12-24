/* SpriteSheet_Init @ 8019a9bc  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5)
 * Xbox partner 0x16d150 (tier B), a method with the same steps: copy two halfwords from the source record, store
 * each as a ratio of the record's sizes scaled by 256, then the integer quotients the other way round. */
#include "match/ctx.h"

typedef struct { u8 p0[4]; u16 x4; u16 x6; u16 x8; u16 xa; } R8019a9bc;
typedef struct { u8 p0[8]; u16 x8; u16 xa; f32 xc; f32 x10; u8 p14[2]; u16 x16; u16 x18; } O8019a9bc;

void SpriteSheet_Init(O8019a9bc *o, const R8019a9bc *r) {
    o->x16 = r->x4;
    o->x18 = r->x6;
    o->xc = (f32)o->x16 / (f32)r->x8 * 256.0f;
    o->x10 = (f32)o->x18 / (f32)r->xa * 256.0f;
    o->x8 = r->x8 / o->x16;
    o->xa = r->xa / o->x18;
}
