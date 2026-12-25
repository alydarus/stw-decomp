/* EyeControl_SetEye @ 80148324  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803251c8 and 3 other tables. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x10]; Vec4 eye; } Object;

void SetEye__10EyeControlFRC4Vec4RC10FocusPointf(Object *o, const Vec4 *v) {
    o->eye.x = v->x;
    o->eye.y = v->y;
    o->eye.z = v->z;
    o->eye.w = v->w;
}
