/* FireEffects_boost @ 801fac28  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x34 of the class table 8033757c. */
#include "match/ctx.h"
typedef struct { int x0; f32 x4; int x8, xc; char p10[0x434 - 0x10]; } Item;
typedef struct { char p0[0xc]; Item *items; } ItemKind;
void Boost__11FireEffectsFiif(ItemKind *self, int index, int frames, f32 value) {
    Item *item = &self->items[index];
    item->xc = frames;
    item->x8 = frames;
    item->x4 = value;
}
