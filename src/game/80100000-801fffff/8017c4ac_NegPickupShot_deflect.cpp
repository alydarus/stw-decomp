/* NegPickupShot_deflect @ 8017c4ac  EXACT GC/2.7 - gama20000 (AI-assisted: Xbox vector recovery: Claude Opus 5.5)
   Xbox partner 0x12ab60 (tier B). The Xbox body calls len() (0x1ad980) and drops the result (fstp st0): that is the dead
   fcmpu of the inlined sqrt the old draft could only keep with `if (mag(&o->vel) > 0.0f) th = th;`. Then
   d = x20->x14 - x24->x14 (0x1ad760), d.normalize(); v.normalize() (0x1ad8b0 x2), t = V4(0, 0, 1) (0x1ad190),
   t.rotY(x24->x50) (0x1ada20), d.dot(t) > th (0x1ad4d0), v = d * k (0x1ad7a0 + 0x1ad6f0; the DOL stores the never-set
   w of that temporary) or v *= k (0x1ad2e0) and NegPickupShot_reflect(o, &t). operator*= takes
   k by value, as the Xbox does (a const f32 & parameter also matches here).
   rotY keeps x before the two calls (the DOL carries the 0.0 constant across them) and calls cos/sin through the MSL
   inline form `float cosf(float x) { return cos(x); }` (include/refs/.../MSL_C/MSL_Common/Include/cmath); called
   directly the angle and the cos result swap f24/f23. normalize() is *this *= 1 / len().
   EffectsManager_StartNegPickupShotDeflect reads x, y, z at +0/+4/+8 of its second argument, so the vector at O+0 is passed, not O itself. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    f32 len() const { return My_sqrtf(z * z + (x * x + y * y)); }
    void normalize() { *this *= 1.0f / len(); }
    f32 dot(const V4 &b) const { return x * b.x + y * b.y + z * b.z; }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct BF_8017c4ac { u8 b0_3 : 4; u8 b4 : 1; u8 b5_7 : 3; };
struct O_8017c4ac { V4 pos; V4 vel; Character *shooter; Character *target; char p28[4]; f32 hit_time; BF_8017c4ac flags30; };
extern "C" f32 sda_m7de4 = 15.0f;
extern "C" void *sda_m69c0;
extern "C" Character *sda_m7708;
extern "C" void NegPickupShot_reflect(O_8017c4ac *, V4 *);
extern "C" void EffectsManager_StartNegPickupShotDeflect(void *, const V4 *, f32);
extern "C" void Character_RumbleShort(void *);
extern "C" void NegPickupShot_deflect(O_8017c4ac *o, u8 flag) {
    f32 th;
    o->hit_time = -0.2f;
    o->flags30.b4 = 1;
    th = flag ? 0.2f : 0.707f;
    o->vel.len();
    V4 d = o->shooter->pos - o->target->pos;
    f32 k = sda_m7de4;
    d.normalize();
    o->vel.normalize();
    V4 t(0.0f, 0.0f, 1.0f);
    t.rotY(o->target->yaw);
    if (d.dot(t) > th) {
        o->vel = d * k;
    } else {
        o->vel *= k;
        NegPickupShot_reflect(o, &t);
    }
    EffectsManager_StartNegPickupShotDeflect(sda_m69c0, &o->pos, 0.5f);
    if (o->target == sda_m7708) Character_RumbleShort(o->target);
}
