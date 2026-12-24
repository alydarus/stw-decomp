/* Act4f_CircleTarget_PickMove @ 8001b2c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x7ece0, same steps: if +0x30 is below the square of the radius at +0x28, hand over to Act4f_CircleTarget_PlayIdle
 * (inlined on Xbox); pick animation 0x1f or 0x1d when +0x38 falls outside the band (+0x34 -/+ half the radius)
 * squared; hand over again when +0x4c passes 0.5; otherwise, unless the flag is set, store at +0x3c the wrapped
 * heading from the entity at +0x4 (+0x2e4/+0x2ec) to the vector returned by slot 36 of +0x20, less +0x2c, and pick
 * 0x1e or 0x1c by its sign against 0.1. A new animation different from +0x4->+0x1ac goes to Act4f_CircleTarget_PlayMove.
 * Replaces the published version, which needed an optimisation pragma.
 * Grey decisions: 8001b2fc loads the centre and 8001b300 halves the radius.
 * Act4f_CircleTarget_PlayIdle is declared with the object
 * pointer (the catalogue says int r3; r3 is the object at all three calls, issue #14). Act4f_CircleTarget_PlayMove gets a float before the integer arguments
 * (GC 8001b440 loads 0.0 into f1; Xbox 0x7ee18..0x7ee20 pushes 1, new state, old state, then 0). Slot 36 (+0x98) returns the
 * vector, cast from the VO char* slot. */
/* Field names: target, target_heading, target_distance_sq: the target seen from the owner; distance_sq: to the place it walks to (steer);
   circle_radius: between target and that place; blocked_time grows while it does not get nearer (8001ae4c);
   near_distance: closer than this it stands still */
/* Field names: anim_id, stats (character_generated.h); steer_x, steer_y, steer_z (800436a0: heading to steer and the
   wrapped turn). */
/* Review (GPT-6.2 Astra): 8001b9f8 reads Character+0x310. On the GC the caller sets f1, and the callee does not use its incoming value; Xbox 0x7e3d5 returns over four stack arguments. */
#include "match/ctx.h"
#include "match/N1/vt.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"


struct O {
    ActivityData base; char p10[0x20 - 0x10];
    VO *target;
    char p24[0x28 - 0x24];
    f32 near_distance, target_heading;
    f32 distance_sq, circle_radius, target_distance_sq;
    f32 side_angle;
    char p40[0x4c - 0x40];
    f32 blocked_time;
};

extern "C" {
f64 atan2(f64, f64);
int PlayIdle__18Act4f_CircleTargetFv(O *o);
void Act4f_CircleTarget_PlayMove(O *o, f32 t, int st, int s, u8 c);
}
static inline f32 atan2f(f32 y, f32 x) { return atan2(y, x); }

extern "C" int PickMove__18Act4f_CircleTargetFUc(O *o, u8 f) {
    int anim;
    f32 r = o->near_distance;
    if (o->distance_sq < r * r)
        return PlayIdle__18Act4f_CircleTargetFv(o);
    f32 h = 0.5f * r;
    f32 c = o->circle_radius;
    f32 lo = c - h;
    f32 hi = c + h;
    if (o->target_distance_sq < lo * lo) {
        anim = 0x1f;
    } else if (o->target_distance_sq > hi * hi) {
        anim = 0x1d;
    } else if (o->blocked_time > 0.5f) {
        return PlayIdle__18Act4f_CircleTargetFv(o);
    } else {
        if (!f) {
            Character *e = o->base.owner;
            V3 *p = (V3 *)o->target->s36();
            o->side_angle = wrap(atan2f(p->x - e->steer.x, p->z - e->steer.z) - o->target_heading, 6.2831855f);
        }
        if (o->side_angle < 0.1f)
            anim = 0x1e;
        else if (o->side_angle > 0.1f)
            anim = 0x1c;
        else
            return PlayIdle__18Act4f_CircleTargetFv(o);
    }
    if (anim != o->base.owner->anim.clip_id) {
        Act4f_CircleTarget_PlayMove(o, 0.0f, o->base.owner->anim.clip_id, anim, 1);
        return 1;
    }
    return 0;
}
