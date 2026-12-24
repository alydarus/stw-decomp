/* Ent_SPAWN_AT_POSITION_init @ 80174294  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* entity type 206: a word and five values from its setup */
typedef struct Ent206Setup { s32 x0; f32 x4, x8, xc, x10, x14; } Ent206Setup;
typedef struct Ent206 { u8 x0[0x14]; s32 x14; f32 x18, x1c, x20, x24, x28; } Ent206;
void init__21Ent_SPAWN_AT_POSITIONFRC5Setup(Ent206 *e, const Ent206Setup *s) {
    e->x14 = s->x0;
    e->x18 = s->x4;
    e->x1c = s->x8;
    e->x20 = s->xc;
    e->x24 = s->x10;
    e->x28 = s->x14;
}
