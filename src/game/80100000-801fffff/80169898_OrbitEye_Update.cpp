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
#include "include/shared/eye_control.h"

struct Vec4 {
    f32 x, y, z, w;
    Vec4() {}
    Vec4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vec4 operator-(const Vec4 &v) const { return Vec4(x - v.x, y - v.y, z - v.z); }
    Vec4 operator*(f32 s) const { return Vec4(x * s, y * s, z * s); }
    f32 Length() const { return My_sqrtf(x * x + y * y + z * z); }
};
struct Object { char p0[0x24]; Vec4 orbit_pos; };
u8 D_80479086;
f32 D_80479088;

class OrbitEye : public EyeControl {    /* its class table, 80325368, is written with this source */
public:
    virtual void Update(const FocusPoint &from, Vec4 *out);                                       /* 80169898 */
    virtual void SetEye(const Vec4 &eye, const FocusPoint &focus, float distance);                /* 80169944 */
};
void OrbitEye::Update(const FocusPoint &from_, Vec4 *out) {
    Object *o = (Object *)this;
    const Vec4 *from = (const Vec4 *)&from_;
    if (D_80479086) {
        Vec4 difference = *from - o->orbit_pos;
        difference.Length();
        *out = o->orbit_pos - difference * D_80479088;
        D_80479086 = 0;
    } else {
        *out = o->orbit_pos;
    }
}
