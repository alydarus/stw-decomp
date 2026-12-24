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
struct V4;
struct V3 {
    f32 x, y, z;
    V3 &Scaled(const V4 &v, f32 k);
};
struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "include/shared/character.h"
inline V3 &V3::Scaled(const V4 &v, f32 k) { x = v.x * k; y = v.y * k; z = v.z * k; return *this; }
inline V4 operator*(const V3 &v, f32 k) { return V4(v.x * k, v.y * k, v.z * k); }
struct Animation {
    char p0[0x38];
    f32 x38;
};
/* functions of this file on the shared Character */
struct Unit : Character {
    f32 Time() const { return anim.time; }
};
extern "C" f32 D_80360434[];    /* [1] is the length of a frame, as in 0x8000eef8 and 0x8001001c */
extern "C" void Activity_80331710_step_to_point(ActivityData *o, const V4 *way, const Animation *animation, V4 *out)
{
    f32 left = (animation->x38 - ((const Unit *)o->owner)->Time()) / o->owner->anim.speed;
    V4 move = *way;
    move.y -= 0.5f;
    if (left >= D_80360434[1] && move.y < 0.0f) {
        V3 speed;
        move = speed.Scaled(move, 1.0f / left) * D_80360434[1];
    }
    *out = move;
}
