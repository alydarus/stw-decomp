/* FollowProbe_update_near_offsets @ 80167280  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, from a GPT-6.2 Astra draft) */
/* ORIGINAL READS UNSET VALUE: f1 at 801672c4, f2 at 80167524, f31 at 80167548: nothing in the function sets them before the read (a fourth component left out). */
/* Xbox pair 0x282e0 clamps h in its own slot (0x28373..0x2839b), then halves it (0x283a1..0x283b5) and passes the halved h to 0x280e0 and to the constructor 0x1ad190. */
/* V4 as in Xbox: three-component constructor 0x1ad190 and difference 0x1ad760 leave w unset; operator= 0x1ad6f0 copies four words and returns by value; magXZ2 0x1ad550. */
/* Unset read as in the original: v20.w is copied from the unset w of the temporary (GC 80167524 stores f2, never written in this function). */
/* 801675dc: Xbox 0x280e0 takes one float and three pointers (ret 0x10) and forwards a and b to 0x27e90 (GC 80167818, const V4 *, const V3 *). */
/* 80167b60: GC passes &v20 in r4 and &v10 in r5; the bool flag is tested in GC at 80167538 (li/clrlwi./beq). */
/* Independent review (GPT-6.2 Astra): 80167664..80167674 read self+0x74..0x7c; 801677e0 and 80167a84 read the child at +0xa9/+0xac. Unset w is also stored from f1 at 801672c4/d8 and from f31 at 80167548/64. The caller 801669c0 declares FollowProbe_update_near_offsets; 80166aa4 passes a stack V4 and the position returned by 80163bd8 (fourth component read at 80146a48). */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 vx, f32 vy, f32 vz) : x(vx), y(vy), z(vz) {}
    V4 operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 operator-(const V4 &b) const { return V4(x - b.x, y - b.y, z - b.z); }
    f32 len() const { return My_sqrtf(z * z + (x * x + y * y)); }
    f32 magXZ2() const { return x * x + z * z; }
};
struct K { char p0[0x88]; V4 near_target_offset; V4 near_eye_offset; char pa8[4]; f32 aim_heading; };
struct O { char p0[0x1c]; K *state; char p20[0x70 - 0x20]; V4 hit_normal; };
struct G { char p0[0x69]; u8 adjustable; };    /* item 0x41 of the debug menu */
extern "C" {
extern G D_803a64dc;
void FollowProbe_calc_side_offset(O *, f32, const V4 *, const V4 *, V4 *);
void FollowProbe_smooth_offset(O *, V4 *, V4 *);
}

extern "C" void FollowProbe_update_near_offsets(O *o, const V4 *a, const V4 *b) {
    if (D_803a64dc.adjustable) {
        o->state->near_eye_offset = V4(0.0f, 0.0f, 0.0f);
        o->state->near_target_offset = V4(0.0f, 0.0f, 0.0f);
        return;
    }
    V4 d = *a - *b;
    V4 v20;
    V4 v10;
    bool flag = true;
    if (d.len() < 3.0f) {
        f32 q = 9.0f - d.magXZ2();
        f32 h = My_sqrtf(q) - d.y;
        h = h < 0.0f ? 0.0f : (h > 3.0f ? 3.0f : h);
        h /= 2.0f;
        v20 = V4(0.0f, h, 0.0f);
        FollowProbe_calc_side_offset(o, h, a, b, &v10);
        flag = false;
    }
    if (flag) {
        v20 = V4(0.0f, 0.0f, 0.0f);
        v10 = V4(0.0f, 0.0f, 0.0f);
    }
    FollowProbe_smooth_offset(o, &v20, &v10);
    o->state->near_eye_offset = v20;
    o->state->near_target_offset = v10;
}
