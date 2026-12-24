/* Act9d_Hydra157_Update @ 80154108  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803239f4. */
#include "match/ctx.h"

typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { char p0[0x24]; Vec4 x24; } Target;
typedef struct { int x0; Target *target; } Object;

void Act9d_Hydra157_Update(Object *o, f32 w) {
    Target *t = o->target;
    t->x24.x = 0.0f;
    t->x24.y = 0.0f;
    t->x24.z = 0.0f;
    t->x24.w = w;
}
