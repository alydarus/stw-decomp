/* Character_AddAirControl @ 800555f0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8002add4 passes its fighter. GC 80040bec integrates the same Character velocity vector at +0x24 (include/character_generated.h). */
/*
 * Updates the horizontal velocity: x and z are scaled by 0.85, then 1.1 of the parameter's x and z
 * is added; the result is kept only while its squared length in the x-z plane stays below 100.
 * Written from the binary and its Xbox counterpart 0x0010a330, which copies the vector to a local, scales x and z
 * first, then adds, tests the x-z squared length (0x001ad550) and assigns back with an operator= that returns the
 * vector (0x001ad6f0). The V4 operator= is the one of 801488dc (src/game). The copy is member-wise: the DOL reads the
 * four floats with lfs. */
#include "match/ctx.h"

struct V4 {
    f32 x, y, z, w;
    V4(const V4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    /* squared length in the x-z plane (Xbox 0x001ad550) */
    f32 len2_xz() const { return x * x + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"


extern "C" void Character_AddAirControl(Character *o, const V4 &v) {
    V4 t = o->vel;

    t.x *= 0.85f;
    t.z *= 0.85f;
    t.x += 1.1f * v.x;
    t.z += 1.1f * v.z;
    if (t.len2_xz() < 100.0f) {
        o->vel = t;
    }
}
