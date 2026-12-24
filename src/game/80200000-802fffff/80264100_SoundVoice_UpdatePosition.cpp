/* SoundVoice_UpdatePosition @ 80264100  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Positional voice update: the source position (+0x48) goes through the listener matrix (copyret of D_8044ac18,
 * then PSMTXMultVec); bearing and elevation come from atan of x/z and y/z (folded behind the listener when z > 0),
 * distance from sqrtf; the Doppler term scales the velocity (+0x64, doubled when positive) by sda_m7b58 and adds
 * the distance change when flag 0x1000 is set; the gain is distance / reference (+0x70), at least 1, over the
 * range (+0x60), or 1000 when the range is not positive.
 * Shape notes: the z > 0, x > 0 bearing is assigned the atan first and then subtracted from pi in place (one
 * statement leaves the result in a temporary copied into f31 after the join); the gain variable is first loaded
 * with the reference and then divided (a direct quotient is copied before the clamp); the velocity and the Doppler
 * term are separate variables (one variable swaps the f3/f4 colours). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct Mtx44_80264100 {
    f32 m[4][4];
};

struct Vec3_80264100 {
    f32 x, y, z;
};

struct Voice3D_80264100 {
    u8 p0[0x20];
    f32 bearing;
    f32 elevation;
    f32 gain;
    f32 doppler;
    s32 updated;
    u8 p34[0x44 - 0x34];
    f32 last_dist;
    Vec3_80264100 where;
    u8 p54[4];
    u32 mode;
    u8 p5c[4];
    f32 range;
    f32 velocity;
    u8 p68[8];
    f32 ref_dist;
};

extern "C" u8 D_8044ac18[];
extern "C" f32 sda_m7b58;
extern "C" void fn_80264fc4(Mtx44_80264100 *dst, void *src);
extern "C" void PSMTXMultVec(Mtx44_80264100 *m, Vec3_80264100 *src, Vec3_80264100 *dst);
extern "C" double atan(double x);

extern "C" void SoundVoice_UpdatePosition(Voice3D_80264100 *vc)
{
    Mtx44_80264100 view;
    Vec3_80264100 rel;
    f32 bear, elev;

    fn_80264fc4(&view, D_8044ac18);
    PSMTXMultVec(&view, &vc->where, &rel);
    if (rel.z > 0.0f) {
        if (rel.x > 0.0f) {
            bear = (f32)atan(rel.x / rel.z);
            bear = 3.1415927f - bear;
        } else {
            bear = -(f32)atan(rel.x / rel.z) - 3.1415927f;
        }
        if (rel.y > 0.0f)
            elev = 3.1415927f - (f32)atan(rel.y / rel.z);
        else
            elev = -(f32)atan(rel.y / rel.z) - 3.1415927f;
    } else {
        bear = -(f32)atan(rel.x / rel.z);
        elev = -(f32)atan(rel.y / rel.z);
    }
    f32 zz = rel.z * rel.z;
    f32 dist = My_sqrtf(zz + (rel.x * rel.x + rel.y * rel.y));
    f32 vel = vc->velocity;
    if (vel > 0.0f)
        vel = 2.0f * vel;
    f32 shift = sda_m7b58 * vel;
    if (vc->mode & 0x1000)
        shift += vc->last_dist - dist;
    vc->last_dist = dist;
    f32 g = vc->ref_dist;
    g = dist / g;
    if (g < 1.0f)
        g = 1.0f;
    if (vc->range > 0.0f)
        g /= vc->range;
    else
        g = 1000.0f;
    vc->bearing = -bear;
    vc->elevation = elev;
    vc->gain = g;
    vc->doppler = shift;
    vc->updated = 1;
}
