/* GetWalkableDistSq @ 8008b424  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x100560: if the two heights are within the tolerance sda2_m6d70, it writes the squared distance and
 * returns 1. Xbox does this with an out-of-line V3 operator- (0x1ad760, result in a stack temporary) followed by a
 * squared-length method (0x1ad530). Otherwise it writes the squared distance from separate rise and run terms and
 * returns whether the rise does not exceed the run.
 * The temporary built by operator- explains the three dead stack stores at 0x8008b484/0x8008b490/0x8008b49c; the
 * squared length keeps three separate products (no fmadds), as on Xbox. */
#include "match/ctx.h"

struct V3 {
    f32 x, y, z;
    V3(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
    V3 operator-(const V3 &v) const { return V3(x - v.x, y - v.y, z - v.z); }
    f32 len_sq() const
    {
        f32 xx = x * x;
        f32 yy = y * y;
        f32 zz = z * z;
        return xx + yy + zz;
    }
};

extern "C" const f32 sda2_m6d70;

extern "C" int GetWalkableDistSq(const V3 *a, const V3 *b, f32 *out)
{
    f32 ay = a->y;
    f32 by = b->y;
    u8 level = 0;
    if (ay <= by + sda2_m6d70 && by - sda2_m6d70 <= ay) {
        level = 1;
    }
    if (level) {
        *out = (*b - *a).len_sq();
        return 1;
    } else {
        f32 rise = by - ay;
        f32 dz = b->z - a->z;
        f32 dx = b->x - a->x;
        f32 rise_sq = rise * rise;
        f32 run_sq = dx * dx + dz * dz;
        *out = run_sq + rise_sq;
        return rise_sq <= run_sq;
    }
}
