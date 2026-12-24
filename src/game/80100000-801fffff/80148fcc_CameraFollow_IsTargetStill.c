/* CameraFollow_IsTargetStill @ 80148fcc  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80323848. Are the points at +0x3c and +0x4c closer than r on every axis? */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x3c]; Vec4 target_point, last_target_point; } Object;

u8 CameraFollow_IsTargetStill(Object *o, f32 r) {
    if (o->last_target_point.x < o->target_point.x - r || o->last_target_point.x > o->target_point.x + r) return 0;
    if (o->last_target_point.y < o->target_point.y - r || o->last_target_point.y > o->target_point.y + r) return 0;
    if (o->last_target_point.z < o->target_point.z - r || o->last_target_point.z > o->target_point.z + r) return 0;
    return 1;
}
