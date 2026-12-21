/* Ent_TYPE_206_init @ 80174294  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra)
 * Entity type 206 / 0xce (ET_SPAWN_AT_POSITION in Xbox switch 0x136277; GC 80067ad0 case 206 -> 80271a20 -> 801741d0 / 80174294).
 * GC 80271a9c passes an undefined f31 as pos.w. GC 801742b0 and 801742bc copies that fourth component unchanged.
 * Field names (pointId +0x14, Vec4 pos +0x18..+0x24, angle +0x28) match sibling 801742c8 and caller 80271a20. */
#include "match/ctx.h"

struct Vec4 {
    f32 x, y, z, w;
};

struct SpawnAtPositionParams {
    s32 pointId;
    struct Vec4 pos;
    f32 angle;
};

struct ET_SPAWN_AT_POSITION {
    u8 pad0[0x14];
    s32 pointId;
    struct Vec4 pos;
    f32 angle;
};

void fn_80174294(struct ET_SPAWN_AT_POSITION *self, const struct SpawnAtPositionParams *params) {
    self->pointId = params->pointId;
    self->pos.x = params->pos.x;
    self->pos.y = params->pos.y;
    self->pos.z = params->pos.z;
    self->pos.w = params->pos.w;
    self->angle = params->angle;
}
