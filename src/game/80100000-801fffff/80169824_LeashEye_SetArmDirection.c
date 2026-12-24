/* LeashEye_SetArmDirection @ 80169824  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80331e40. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x28]; Vec4 x28; } Object;

void LeashEye_SetArmDirection(Object *o, const Vec4 *v) {
    o->x28.x = v->x;
    o->x28.y = v->y;
    o->x28.z = v->z;
    o->x28.w = v->w;
}
