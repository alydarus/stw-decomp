/* CameraShake_Apply @ 80147338  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft)
   The Xbox counterpart 0x29ba0 calls the interpolator four times. Its vector difference, normalization,
   scale and addition operate on xyz. The position parameter of CameraShake_Step is a three-float prefix.
   The signed table remainder assumes a nonnegative phase. CameraShake_StartPreset initializes remaining time
   from duration and installs nonnegative rates. D_80360434.x4 supplies the frame delta. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} };
struct V4_80147338 : V3 {
    f32 w;
    V4_80147338() {}
    V4_80147338(f32 a, f32 b, f32 c) : V3(a,b,c) {}
    V4_80147338 operator-(const V4_80147338 &o) const { return V4_80147338(x - o.x, y - o.y, z - o.z); }
    V4_80147338 &operator+=(const V4_80147338 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4_80147338 &normalize() { f32 i = 1.0f / My_sqrtf(x * x + y * y + z * z); x *= i; y *= i; z *= i; return *this; }
};
static inline V4_80147338 operator*(f32 k, const V4_80147338 &v) { return V4_80147338(v.x * k, v.y * k, v.z * k); }

struct T { V4_80147338 p; f32 x10, x14, x18, x1c, x20, x24, x28, x2c, x30, x34; };
struct S { char p0[4]; T t; };

struct T0 { float x0; float x4; float x8; };

extern "C" {
extern u8 sda_m7068[2];
extern T0 D_80360434;
extern f32 D_803d6824[];
f32 CameraShake_Step(T *t, f32 dt, V3 *pos);
}

static inline bool sda_m7068_any() { return sda_m7068[1] || sda_m7068[0]; }

static inline f32 x29000(f32 x)
{
    int a = (int)x % 256;
    f32 f = x - (int)x;
    int b = (a + 1) % 256;
    return f * (D_803d6824[b] - D_803d6824[a]) + D_803d6824[a];
}

extern "C" void CameraShake_Apply(S *s, V4_80147338 *a, V4_80147338 *b)
{
    if (sda_m7068_any()) return;
    f32 r = CameraShake_Step(&s->t, D_80360434.x4, a);
    f32 t = s->t.x30 * (s->t.x14 - s->t.x10);
    V4_80147338 o;
    o.y = r * x29000(64.0f + t);
    o.x = 0.1f * (r * x29000(128.0f + t));
    o.z = 0.1f * (r * x29000(192.0f + t));
    f32 n = r * x29000(t);
    *a += n * (*b - *a).normalize();
    *a += o;
    *b += o;
}
