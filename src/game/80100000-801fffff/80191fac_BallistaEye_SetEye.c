/* BallistaEye_SetEye @ 80191fac  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x8032e698. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x10]; Vec4 eye; } Object;

void SetEye__11BallistaEyeFRC4Vec4RC10FocusPointf(Object *o, const Vec4 *v) {
    o->eye.x = v->x;
    o->eye.y = v->y;
    o->eye.z = v->z;
    o->eye.w = v->w;
}
