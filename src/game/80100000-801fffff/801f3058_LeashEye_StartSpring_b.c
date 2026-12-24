/* LeashEye_StartSpring_b @ 801f3058  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/s90_block.h"
typedef struct { f32 x, y, z, w; } V4;
typedef struct { char p0[0x98]; S90 block; } Camera;
void Spring_SetLevel(S90 *, s32);
void LeashEye_StartSpring_b(Camera *camera, const V4 *pos) {
    camera->block.x0 = 1;
    camera->block.x1 = 0;
    camera->block.x4[0] = pos->x;
    camera->block.x4[1] = pos->y;
    camera->block.x4[2] = pos->z;
    camera->block.x4[3] = pos->w;
    Spring_SetLevel(&camera->block, 2);
}
