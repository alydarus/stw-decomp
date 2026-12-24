/* BloodgushParams_copy @ 801c1e24  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The other parameters are named after their use in 801c0bc8 (Item +0x58 on). */
#include "match/ctx.h"
/* Params of the 64-particle emitter; names from 801c0a20 (entity, uid, bone, burst and repeat counts) and character_generated.h */
typedef struct { char p0[6]; u16 uid; } Character;
typedef struct {
    Character *entity;
    s32 uid;
    s32 bone;
    u16 startSize, endSize;
    s32 life;
    f32 drag;
    s32 burstLength;
    f32 vel_x, vel_y, vel_z, vel_w;
    u8 red, green, blue, collides, alongMotion;
    s32 minRepeats, maxRepeats;
    s32 minDelay, maxDelay;
} Params;
void BloodgushParams_copy(Params *dst, const Params *src) {
    Character *entity = src->entity;
    dst->startSize = src->startSize;
    dst->endSize = src->endSize;
    dst->life = src->life;
    dst->drag = src->drag;
    dst->burstLength = src->burstLength;
    dst->bone = src->bone;
    dst->vel_x = src->vel_x;
    dst->vel_y = src->vel_y;
    dst->vel_z = src->vel_z;
    dst->vel_w = src->vel_w;
    dst->red = src->red;
    dst->green = src->green;
    dst->blue = src->blue;
    dst->collides = src->collides;
    dst->alongMotion = src->alongMotion;
    dst->minRepeats = src->minRepeats;
    dst->maxRepeats = src->maxRepeats;
    dst->minDelay = src->minDelay;
    dst->maxDelay = src->maxDelay;
    dst->entity = entity;
    if (entity != NULL) {
        dst->uid = entity->uid;
    }
}
