/* OrbitEye_Update @ 80169898  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325370. While the flag is set, returns the stored point moved away from `from` by a share of
   the distance between them, and clears the flag; otherwise the stored point.
   The length is worked out and not used: the float compare at 801698d8 has no branch after it. That is what the shared
   square root inline leaves when its result is dropped, as in NegPickupShot_deflect (the Xbox build still makes the call there),
   SoundSystem_PlayAt and PriestessBall_UpdateParticles.
   ORIGINAL READS UNSET VALUE: 80169914 stores f6 as out->w, which nothing sets: the three-argument Vec4 leaves w out
   (fix for PC port: set w) */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vec4 operator-(const Vec4 &v) const { return Vec4(x - v.x, y - v.y, z - v.z); }
    Vec4 operator*(f32 s) const { return Vec4(x * s, y * s, z * s); }
    f32 Length() const { return My_sqrtf(x * x + y * y + z * z); }
};
struct Object { char p0[0x24]; Vec4 orbit_pos; };
extern u8 D_80479086;
extern f32 D_80479088;

extern "C" void OrbitEye_Update(Object *o, const Vec4 *from, Vec4 *out) {
    if (D_80479086) {
        Vec4 difference = *from - o->orbit_pos;
        difference.Length();
        *out = o->orbit_pos - difference * D_80479088;
        D_80479086 = 0;
    } else {
        *out = o->orbit_pos;
    }
}
