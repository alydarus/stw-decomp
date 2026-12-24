/* FollowProbe_choose_side @ 80165030  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Xbox pair 0x286b0: when slot +0x28 of the object at state->focus accepts the tolerance 0.01 (GC vtable +0x28 with
 * f1 = 0.01 at 8016504c, Xbox +0x20 after push 0x3c23d70a; the result is tested as a byte, clrlwi. at 80165068 and
 * test al), set +0x24 to 3; otherwise build the direction (sin a, 0, cos a) of the heading a = wrap(pi + focus->heading, 2pi)
 * (inl_shared.h wrap; Xbox 0x286ec..0x2871e), compare it with the vector at +0x54 through Vec3_is_left_of_xz, which returns a
 * byte and writes a cosine (Xbox 0xdc9e0); set +0x24 to 0 or 2 from that cosine against -sqrt(1/2), the test reversed
 * by the returned byte; and set +0x30 to 1 + the quarter-turns of |acos| (fabsf_ptr, as in 80144774), clamped to 1..8.
 * The three components are stored one by one, x and y before the cosine call (8016510c/80165110, Xbox 0x28734..0x2875f).
 * The object at state->focus is one of the seven globals that CameraState_SetControllers (80146e44) and 80146f80 store there
 * (0x803c2410, 2718, 2798, 2850, 28e8, 2a30, 2ac0); the initialiser 801685c0 stores the base vtable 0x80325334 in
 * each of them first (e.g. 80168608 then 0x80323820 at 8016864c). Every slot up to +0x28 is fixed by that base
 * table: +0x08 8014830c and +0x10 80148308 are empty; +0x0c is pure (0), and the derived 0x80323820
 * puts there 801488dc, published in master as (void *target, float f); +0x14 80148e64 stores f1 at +0x18;
 * +0x18 8016583c, +0x1c 80168cd0 and +0x20 8016584c return this + 4; +0x24 80168cd8 returns a float constant;
 * +0x28 80165844 returns 0 and the derived 80148fcc compares +0x4c with +0x3c -/+ f1.
 * FUN_802d1e60 forwards to 802cee1c (acos) and returns the double (frsp at 80165194).
 * Literals checked in the DOL (r2-0x5be0..-0x5ba8): 0.01, pi, 2pi, 0.0, 0.5, -0.70710677, pi/4. */
//CPP
#include "match/ctx.h"
#include "include/game/inl_shared.h"

struct V3 {
    f32 x, y, z;
};

struct V4 {
    f32 x, y, z, w;
};

struct Class_v80325334 {
    virtual void vf08();                           /* 8014830c */
    virtual void vf0c(void *target, f32 f) = 0;    /* 0; 801488dc in 0x80323820 */
    virtual void vf10();                           /* 80148308 */
    virtual void vf14(f32 v);                      /* 80148e64 */
    virtual V4 *vf18();                            /* 8016583c */
    virtual V4 *vf1c();                            /* 80168cd0 */
    virtual V4 *vf20();                            /* 8016584c */
    virtual f32 vf24();                            /* 80168cd8 */
    virtual bool vf28(f32 tolerance);              /* 80165844; 80148fcc */
    V4 x4;
    f32 heading;
};

struct T_1c {
    char p0[0x58];
    Class_v80325334 *focus;
};

struct T80165030 {
    char p0[0x1c];
    T_1c *state;
    char p20[4];
    int side;
    char p28[0x30 - 0x28];
    u32 turn_limit;
    char p34[0x54 - 0x34];
    V3 direction;
};

extern "C" {
f64 sin(f64);
f64 cos(f64);
f64 acos(f64 x);
f32 fabsf_ptr(f32 *x);
u8 Vec3_is_left_of_xz(V3 *a, V3 *b, f32 *out);
}
static inline f32 sinf(f32 x) { return sin(x); }
static inline f32 cosf(f32 x) { return cos(x); }

extern "C" void FollowProbe_choose_side(T80165030 *t) {
    if (t->state->focus->vf28(0.01f)) {
        t->side = 3;
        return;
    }
    f32 a = wrap(3.1415927f + t->state->focus->heading, 6.2831855f);
    V3 dir;
    dir.x = sinf(a);
    dir.y = 0.0f;
    dir.z = cosf(a);
    f32 c;
    if (Vec3_is_left_of_xz(&dir, &t->direction, &c)) {
        if (c >= -0.70710677f) t->side = 0;
        else t->side = 2;
    } else {
        if (c >= -0.70710677f) t->side = 2;
        else t->side = 0;
    }
    f32 r = acos(c);
    t->turn_limit = (int)(fabsf_ptr(&r) / 0.7853982f) + 1;
    t->turn_limit = t->turn_limit < 1 ? 1 : (t->turn_limit > 8 ? 8 : t->turn_limit);
}
