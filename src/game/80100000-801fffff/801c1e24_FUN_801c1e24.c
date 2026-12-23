/* FUN_801c1e24 @ 801c1e24  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* Params of the 64-particle emitter; names from 801c0a20 (entity, uid, bone, burst and repeat counts) and character_generated.h */
typedef struct { char p0[6]; u16 uid; } Character;
typedef struct {
    Character *entity;
    s32 uid;
    s32 bone;
    u16 xc, xe;
    s32 x10;
    f32 x14;
    s32 burstLength;
    f32 x1c, x20, x24, x28;
    u8 x2c, x2d, x2e, x2f, x30;
    s32 minRepeats, maxRepeats;
    s32 x3c, x40;
} Params;
void fn_801c1e24(Params *dst, const Params *src) {
    Character *entity = src->entity;
    dst->xc = src->xc;
    dst->xe = src->xe;
    dst->x10 = src->x10;
    dst->x14 = src->x14;
    dst->burstLength = src->burstLength;
    dst->bone = src->bone;
    dst->x1c = src->x1c;
    dst->x20 = src->x20;
    dst->x24 = src->x24;
    dst->x28 = src->x28;
    dst->x2c = src->x2c;
    dst->x2d = src->x2d;
    dst->x2e = src->x2e;
    dst->x2f = src->x2f;
    dst->x30 = src->x30;
    dst->minRepeats = src->minRepeats;
    dst->maxRepeats = src->maxRepeats;
    dst->x3c = src->x3c;
    dst->x40 = src->x40;
    dst->entity = entity;
    if (entity != NULL) {
        dst->uid = entity->uid;
    }
}
