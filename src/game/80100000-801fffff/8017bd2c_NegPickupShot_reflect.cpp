/* 8017bd2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NegPickupShot_reflect */
//CPP
#include "match/ctx.h"


// Bounces a thrown object off a surface with normal n and moves it on (caller and vector class: 8017c4ac).
// FrameTime() is the accessor of 80041050 (exact), which uses it four times, also in pos + vel * FrameTime(). There too the
// function only matches with it (read directly: 9 of 242 words differ there, 8 of 51 here). Xbox twin 0x12aac0: same steps.
// ORIGINAL READS UNSET VALUE: the w of the new velocity is never set (0x8017bd9c stores f4, never written before); fix for PC port: w = 0.
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    V4 &operator+=(const V4 &b) { x += b.x; y += b.y; z += b.z; return *this; }
    V4 &operator=(const V4 &b) { x = b.x; y = b.y; z = b.z; w = b.w; return *this; }
    f32 dot(const V4 &b) const { return x * b.x + y * b.y + z * b.z; }
};
struct NegPickupShot { V4 pos; V4 vel; };
extern "C" f32 D_80360434[];  /* [1] is the frame time */
static inline f32 FrameTime() { return D_80360434[1]; }
extern "C" { f32 sda13_m7ddc = 2.0f; }
extern "C" { f32 sda13_m7de0 = 2.0f; }

extern "C" void NegPickupShot_reflect(NegPickupShot *o, V4 *n)
{
    V4 v = o->vel - *n * sda13_m7de0 * o->vel.dot(*n);
    o->vel = v;
    o->pos += v * sda13_m7ddc * FrameTime();
}
