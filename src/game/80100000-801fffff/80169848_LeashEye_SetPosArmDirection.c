/* LeashEye_SetPosArmDirection @ 80169848  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80331e38. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x40]; Vec4 pos_arm_direction; } Object;

void SetPosArmDirection__8LeashEyeFRC4Vec4(Object *o, const Vec4 *v) {
    o->pos_arm_direction.x = v->x;
    o->pos_arm_direction.y = v->y;
    o->pos_arm_direction.z = v->z;
    o->pos_arm_direction.w = v->w;
}
