/* LeashEye_SetPosArmDirection @ 80169848  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80331e38. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x40]; Vec4 x40; } Object;

void LeashEye_SetPosArmDirection(Object *o, const Vec4 *v) {
    o->x40.x = v->x;
    o->x40.y = v->y;
    o->x40.z = v->z;
    o->x40.w = v->w;
}
