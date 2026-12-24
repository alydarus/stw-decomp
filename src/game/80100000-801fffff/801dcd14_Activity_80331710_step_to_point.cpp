/* 801dcd14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_80331710_step_to_point */
//CPP
#include "match/ctx.h"

/* Offset of the walk for this frame: the way that is left, spread over the time that is left of the animation.
   Called once, by 0x801dca60, which gives the act, the offset, the animation entry and the result.
   - Time() reads +0x198 of the unit as floorOf() does in the matched 0x80023744, which takes the same difference, animation
     +0x38 minus unit +0x198; read directly, both functions get the same three float registers swapped.
   - Scaled() is the member of the matched 0x801c0bc8 (a vector set to another one times a factor, returning itself). The
     first product is three floats on the stack, 801dcd88..801dcd98, and has no w.
   - The second product is built by the constructor of three values, so its w is never set: the original copies f7, which
     nothing loads, at 801dcd70. */
struct Vector4;
struct Vector3 {
    f32 x, y, z;
    Vector3 &Scaled(const Vector4 &v, f32 k);
};
struct Vector4 {
    f32 x, y, z, w;
    Vector4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    Vector4(const Vector4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    Vector4 &operator=(const Vector4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
inline Vector3 &Vector3::Scaled(const Vector4 &v, f32 k) { x = v.x * k; y = v.y * k; z = v.z * k; return *this; }
inline Vector4 operator*(const Vector3 &v, f32 k) { return Vector4(v.x * k, v.y * k, v.z * k); }
struct Animation {
    char p0[0x38];
    f32 x38;
};
struct Unit {
    char p0[0x198];
    f32 time;
    f32 rate;
    f32 Time() const { return time; }
};
struct Walk {
    char p0[4];
    Unit *unit;
};
extern "C" f32 D_80360434[];    /* [1] is the length of a frame, as in 0x8000eef8 and 0x8001001c */
extern "C" void Activity_80331710_step_to_point(Walk *o, const Vector4 *way, const Animation *animation, Vector4 *out)
{
    f32 left = (animation->x38 - o->unit->Time()) / o->unit->rate;
    Vector4 move = *way;
    move.y -= 0.5f;
    if (left >= D_80360434[1] && move.y < 0.0f) {
        Vector3 speed;
        move = speed.Scaled(move, 1.0f / left) * D_80360434[1];
    }
    *out = move;
}
