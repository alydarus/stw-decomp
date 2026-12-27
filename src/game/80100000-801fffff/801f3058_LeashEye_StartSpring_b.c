/* LeashEye_StartSpring_b @ 801f3058  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/s90_block.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p0[0x98]; S90 block; } LeashEye;
void Spring_SetLevel(S90 *, s32);
void StartSpring_b__8LeashEyeFRC4Vec4(LeashEye *camera, const V4 *pos) {
    camera->block.initialised = 1;
    camera->block.last_moved = 0;
    camera->block.prev_target[0] = pos->x;
    camera->block.prev_target[1] = pos->y;
    camera->block.prev_target[2] = pos->z;
    camera->block.prev_target[3] = pos->w;
    Spring_SetLevel(&camera->block, 2);
}
