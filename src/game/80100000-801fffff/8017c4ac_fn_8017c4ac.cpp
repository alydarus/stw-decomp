/* fn_8017c4ac @ 8017c4ac  EXACT GC/2.7 - gama20000 (AI-assisted: Xbox vector recovery: Claude Opus 5.5)
   Xbox partner 0x12ab60 (tier B). The Xbox body calls len() (0x1ad980) and drops the result (fstp st0): that is the dead
   fcmpu of the inlined sqrt the old draft could only keep with `if (mag(&o->x10) > 0.0f) th = th;`. Then
   d = x20->x14 - x24->x14 (0x1ad760), d.normalize(); v.normalize() (0x1ad8b0 x2), t = V4(0, 0, 1) (0x1ad190),
   t.rotY(x24->x50) (0x1ada20), d.dot(t) > th (0x1ad4d0), v = d * k (0x1ad7a0 + 0x1ad6f0; the DOL stores the never-set
   w of that temporary) or v *= k (0x1ad2e0) and fn_8017bd2c(o, &t). operator*= takes
   k by value, as the Xbox does (a const f32 & parameter also matches here).
   rotY keeps x before the two calls (the DOL carries the 0.0 constant across them) and calls cos/sin through the MSL
   inline form `float cosf(float x) { return cos(x); }` (include/refs/.../MSL_C/MSL_Common/Include/cmath); called
   directly the angle and the cos result swap f24/f23. normalize() is *this *= 1 / len().
   fn_80222464 reads x, y, z at +0/+4/+8 of its second argument, so the vector at O+0 is passed, not O itself. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4_8017c4ac {
    f32 x, y, z, w;
    V4_8017c4ac() {}
    V4_8017c4ac(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4_8017c4ac &operator=(const V4_8017c4ac &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4_8017c4ac operator-(const V4_8017c4ac &b) const { return V4_8017c4ac(x - b.x, y - b.y, z - b.z); }
    V4_8017c4ac operator*(f32 k) const { return V4_8017c4ac(x * k, y * k, z * k); }
    V4_8017c4ac &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; }
    f32 len() const { return My_sqrtf(z * z + (x * x + y * y)); }
    void normalize() { *this *= 1.0f / len(); }
    f32 dot(const V4_8017c4ac &b) const { return x * b.x + y * b.y + z * b.z; }
    void rotY(f32 a) { f32 ox = x; f32 c = cosf(a); f32 s = sinf(a); x = x * c + z * s; z = ox * -s + z * c; }
};
struct Ob_8017c4ac { char p0[0x14]; V4_8017c4ac x14; char p24[0x50 - 0x24]; f32 x50; };
struct BF_8017c4ac { u8 b0_3 : 4; u8 b4 : 1; u8 b5_7 : 3; };
struct O_8017c4ac { V4_8017c4ac x0; V4_8017c4ac x10; Ob_8017c4ac *x20; Ob_8017c4ac *x24; char p28[4]; f32 x2c; BF_8017c4ac x30; };
extern "C" f32 sda_m7de4;
extern "C" void *sda_m69c0;
extern "C" Ob_8017c4ac *sda_m7708;
extern "C" void fn_8017bd2c(O_8017c4ac *, V4_8017c4ac *);
extern "C" void fn_80222464(void *, const V4_8017c4ac *, f32);
extern "C" void Character_RumbleShort(void *);
extern "C" void fn_8017c4ac(O_8017c4ac *o, u8 flag) {
    f32 th;
    o->x2c = -0.2f;
    o->x30.b4 = 1;
    th = flag ? 0.2f : 0.707f;
    o->x10.len();
    V4_8017c4ac d = o->x20->x14 - o->x24->x14;
    f32 k = sda_m7de4;
    d.normalize();
    o->x10.normalize();
    V4_8017c4ac t(0.0f, 0.0f, 1.0f);
    t.rotY(o->x24->x50);
    if (d.dot(t) > th) {
        o->x10 = d * k;
    } else {
        o->x10 *= k;
        fn_8017bd2c(o, &t);
    }
    fn_80222464(sda_m69c0, &o->x0, 0.5f);
    if (o->x24 == sda_m7708) Character_RumbleShort(o->x24);
}
