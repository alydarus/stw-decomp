/* LeashEye_SetArmDirection @ 80169824  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80331e40. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x28]; Vec4 arm_direction; } Object;

void SetArmDirection__8LeashEyeFRC4Vec4(Object *o, const Vec4 *v) {
    o->arm_direction.x = v->x;
    o->arm_direction.y = v->y;
    o->arm_direction.z = v->z;
    o->arm_direction.w = v->w;
}
