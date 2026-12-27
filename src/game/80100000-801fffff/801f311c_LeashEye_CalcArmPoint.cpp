/* LeashEye_CalcArmPoint @ 801f311c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Virtual function: +0x9c of the class table 80331db0. The point at the object's distance along its own direction,
   at the object's height over the origin; LeashEye_CalcPointAlong does the same with a given direction.
   ORIGINAL READS UNSET VALUE: 801f316c stores f8 as out.w, which nothing sets: the three-argument Vec4 leaves w out
   (fix for PC port: set w) */
#include "match/ctx.h"

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vec4 operator+(const Vec4 &v) const { return Vec4(x + v.x, y + v.y, z + v.z); }
    Vec4 operator*(f32 s) const { return Vec4(x * s, y * s, z * s); }
};
struct Obj_80331db0 { char p0[0x40]; Vec4 direction; f32 distance, height; };

extern "C" void CalcArmPoint__8LeashEyeFRC4Vec4P4Vec4(const Obj_80331db0 *self, const Vec4 &origin, Vec4 &out) {
    out = self->direction * self->distance + origin;
    out.y = self->height + origin.y;
}
