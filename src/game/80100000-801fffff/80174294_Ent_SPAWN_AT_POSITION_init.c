/* Ent_SPAWN_AT_POSITION_init @ 80174294  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
/* entity type 206: a word and five values from its setup */
typedef struct Ent206Setup { s32 point_id; f32 x, y, z, w, angle; } Ent206Setup;
typedef struct Ent206 { u8 x0[0x14]; s32 point_id; f32 x, y, z, w, angle; } Ent206;
void init__21Ent_SPAWN_AT_POSITIONFRC5Setup(Ent206 *e, const Ent206Setup *s) {
    e->point_id = s->point_id;
    e->x = s->x;
    e->y = s->y;
    e->z = s->z;
    e->w = s->w;
    e->angle = s->angle;
}
