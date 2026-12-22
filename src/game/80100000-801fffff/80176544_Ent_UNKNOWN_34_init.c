/* Ent_UNKNOWN_34_init @ 80176544  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "match/ctx.h"
#include "match/entity_base.h"
typedef struct Ent34Setup { f32 x0; f32 x4; s32 x8; } Ent34Setup;
typedef struct Ent34 { EntBase base; u8 x14[0x20 - 0x14]; f32 x20; f32 x24; s32 x28; } Ent34;
void fn_80176544(Ent34 *e, const Ent34Setup *s) {
    e->x20 = s->x0;
    e->x24 = s->x4;
    e->x28 = s->x8;
}
