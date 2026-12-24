/* BallistaEye_SetEye @ 80191fac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e698. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x10]; Vec4 x10; } Object;

void BallistaEye_SetEye(Object *o, const Vec4 *v) {
    o->x10.x = v->x;
    o->x10.y = v->y;
    o->x10.z = v->z;
    o->x10.w = v->w;
}
