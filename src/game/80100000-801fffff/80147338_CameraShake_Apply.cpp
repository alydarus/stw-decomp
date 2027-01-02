/* CameraShake_Apply @ 80147338  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5; starting draft: upstream context best clean draft); polished by alydarus (AI-generated: Claude Opus 5.6)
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
f32 CameraShake_Step(T *phase, f32 dt, V3 *pos);
}

static inline bool sda_m7068_any() { return sda_m7068[1] || sda_m7068[0]; }

/* value of the 256-entry table at a place between two entries */
static inline f32 TableAt(f32 position)
{
    int eye = (int)position % 256;
    f32 part = position - (int)position;
    int focus = (eye + 1) % 256;
    return part * (D_803d6824[focus] - D_803d6824[eye]) + D_803d6824[eye];
}

/* Shakes the camera: moves both the eye and the point it looks at by the same offset, taken from four places a quarter of the table apart. Up and down
   it is ten times as strong as along x and z. The eye alone also moves toward the focus or away from it. x10 is the time left, x14 the duration and
   x30 the entries passed each second (the names in CameraShake_Step). */
extern "C" void CameraShake_Apply(S *camera, V4_80147338 *eye, V4_80147338 *focus)
{
    if (sda_m7068_any()) return;
    f32 strength = CameraShake_Step(&camera->t, D_80360434.x4, eye);
    f32 phase = camera->t.x30 * (camera->t.x14 - camera->t.x10);
    V4_80147338 offset;
    offset.y = strength * TableAt(64.0f + phase);
    offset.x = 0.1f * (strength * TableAt(128.0f + phase));
    offset.z = 0.1f * (strength * TableAt(192.0f + phase));
    f32 push = strength * TableAt(phase);
    *eye += push * (*focus - *eye).normalize();
    *eye += offset;
    *focus += offset;
}
