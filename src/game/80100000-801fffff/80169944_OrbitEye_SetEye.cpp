/* OrbitEye_SetEye @ 80169944  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x803253c8. */
#include "match/ctx.h"

struct Vec4 {
    f32 x, y, z, w;
    void Set(f32 a, f32 b, f32 c, f32 d) { x = a; y = b; z = c; w = d; }
};
struct Object { char p0[0x10]; Vec4 eye; int x20; Vec4 orbit_pos; };

extern "C" void SetEye__8OrbitEyeFRC4Vec4RC10FocusPointf(Object *o, const Vec4 *v) {
    f32 w, z, y, x;
    x = v->x;
    y = v->y;
    z = v->z;
    w = v->w;
    o->eye.Set(x, y, z, w);
    o->orbit_pos.Set(x, y, z, w);
}
