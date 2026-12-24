/* FollowProbe_fit_side_offset @ 80167818  EXACT GC/2.7 - AI-generated (Claude Opus 5.5)
 * Ground-follow step: unless the horizontal step is (almost) zero, probes the ground under from + rise, sets the step
 * height so it climbs at most 20 degrees over the flat distance, clamps it at 0, then turns the step by the wrapped
 * difference between the aim aim_heading of the camera state and the step's own direction.
 * Evidence:
 * - MSL cmath inlines: sqrtf, tanf, cosf/sinf ((f32)cos/sin and (f32)tan swap FPRs), atan2 is called as double.
 * - `slope` is a float local: the DOL loads the f32 constant 0.34906584 with lfs before tan (a literal folds to lfd).
 * - the product len * tan is a named local (the DOL has fmuls + fsubs, no fnmsubs).
 * - UNSET: 80163650 returns xyz only (stores 801637b8..c0 on the selected path); 80167900 copies its unwritten w.
 * - The base contributes xyz (80167908..18); only the first input is copied as four components (801678b4..e8).
 * - the difference vector is bound to `const V4 &` (x/y/z stored to the stack as in the DOL, mwcc float idioms).
 * - rot_y is the shared V4 helper (L13 80139ef0); fn_802d17a8 = cos, fn_802d1d10 = sin, fn_802d1de8 = tan,
 *   fn_802d1ea0 = atan2.
 * - constants read in the DOL .sdata2: 0.001/-0.001, 0.0, 0.34906584, 6.2831855, 0.5. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator-(const V4 &v) const { return V4(x - v.x, y - v.y, z - v.z); }
    void rot_y(f32 a) {
        f32 co, x0, si;
        x0 = x;
        co = cosf(a);
        si = sinf(a);
        x = x * co + z * si;
        z = x0 * -si + z * co;
    }
};

struct V3 {
    f32 x, y, z;
    V4 operator+(const V4 &v) const { return V4(x + v.x, y + v.y, z + v.z); }
};

struct CameraState {
    char p0[0xac];
    f32 aim_heading;
};

struct FollowProbe {
    char p0[0x1c];
    CameraState *state;
};

extern "C" V4 CameraProbe_MoveOneUnit(FollowProbe *, V4 *, const V3 *, int);

static inline bool near_zero(f32 v) {
    bool r = false;
    if (v <= 0.001f && -0.001f <= v) r = true;
    return r;
}

static inline int round_i(f32 v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }

static inline f32 wrap_angle(f32 a) {
    const f32 turn = 6.2831855f;
    return a - turn * (f32)round_i(a / turn);
}

extern "C" void FollowProbe_fit_side_offset(FollowProbe *w, f32 rise, const V4 *from, const V3 *base, V4 *step) {
    if (near_zero(step->x) && near_zero(step->z)) return;
    V4 probe = *from;
    probe.y += rise;
    probe = CameraProbe_MoveOneUnit(w, &probe, base, 0);
    const V4 &d = probe - (*base + *step);
    f32 len = sqrtf(d.x * d.x + d.z * d.z);
    f32 slope = 0.34906584f;
    f32 drop = len * tanf(slope);
    step->y = probe.y - drop - base->y;
    if (step->y < 0.0f) step->y = 0.0f;
    step->rot_y(wrap_angle(w->state->aim_heading - (f32)atan2(step->x, step->z)));
}
