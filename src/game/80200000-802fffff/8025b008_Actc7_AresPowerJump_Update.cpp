/* 8025b008 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actc7_AresPowerJump_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int rndi(f32 q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline f32 wrap(f32 v, f32 p) { return v - p * (f32)rndi(v / p); }

struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    V3 &operator*=(f32 flight_time) { x *= flight_time; y *= flight_time; z *= flight_time; return *this; }
    void Norm() { f32 inv = 1.0f / Len(); x *= inv; y *= inv; z *= inv; }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ares.h"
#include "match/playing_clip.h"
extern f32 D_80360434[];
extern f32 sda13_m8000;
extern "C" double atan2(double, double);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(Actc7_AresPowerJump *, f32 *);

/* Ares jumps at his target. The clip gives the times (frames in twentieths of a second): he leaves the ground at start_pain and lands at end_pain. In
 * between he moves towards goal at 30 m/s, or faster if he would not get there in time. LAST_PART: at that speed he will arrive in time.
 * goal does not change here; before the flight and during it he turns towards it. */
/* Actc7_AresPowerJump::state */
enum { CROUCH = 0, RISE = 1, FLIGHT = 3, LAST_PART = 4, LANDED = 5 };
#define FRAME_TIME(frame) (0.05f * (frame))
extern "C" void Update__19Actc7_AresPowerJumpFv(Actc7_AresPowerJump *jump) {
    Character *ares;
    AnimClip *clip;
    ares = jump->base.owner;
    V3 way(jump->goal.x - ares->pos.x, 0.0f, jump->goal.z - ares->pos.z);
    clip = PLAYING_CLIP(ares);
    static f32 usual_speed = 30.0f;
    switch (jump->state) {
    case CROUCH:
        if (jump->base.owner->anim.time >= FRAME_TIME(clip->meta.impact.start_pain)) {
            jump->state = RISE;
            jump->moving = 1;
            f32 flight_time = FRAME_TIME(clip->meta.impact.end_pain) - jump->base.owner->anim.time;
            jump->jump_speed = usual_speed;
            f32 reach = flight_time * usual_speed;
            if (reach < way.Len()) jump->jump_speed = way.Len() / flight_time;
        }
        break;
    case RISE: {
        f32 now = jump->base.owner->anim.time;
        if (now >= FRAME_TIME(clip->meta.impact.frames_to_impact)) {
            f32 time_left = FRAME_TIME(clip->meta.impact.end_pain) - now;
            f32 reach = time_left * jump->jump_speed;
            if (reach >= way.Len()) jump->state = LAST_PART;
            else jump->state = FLIGHT;
        }
        break;
    }
    case FLIGHT: {
        f32 time_left = FRAME_TIME(clip->meta.impact.end_pain) - jump->base.owner->anim.time;
        f32 reach = time_left * jump->jump_speed;
        if (reach >= way.Len()) jump->state = LAST_PART;
        break;
    }
    case LAST_PART:
        if (jump->base.owner->anim.time > FRAME_TIME(clip->meta.impact.end_pain)) {
            jump->state = LANDED;
            jump->moving = 0;
        }
        break;
    case LANDED:
        break;
    }

    /* the step of this frame, but not in the last half second of the clip, and not when the goal is within 1.1 steps */
    if (jump->moving) {
        f32 time_left = clip->length - jump->base.owner->anim.time - 0.5f;
        if (time_left * sda13_m8000 >= 1.0f) {
            f32 step = jump->jump_speed * D_80360434[1];
            if (way.LenSq() < 1.21f * (step * step)) {
                jump->moving = 0;
            } else {
                Character *ares_now;
                way.Norm();
                ares_now = jump->base.owner;
                way *= step;
                V4 pos(ares_now->pos.x + way.x, ares_now->pos.y + way.y, ares_now->pos.z + way.z);
                SetMoveGoal__8ActivityFRC4Vec4(jump, &pos.x);
            }
        }
    }

    /* turn towards the goal, no faster than his kind can */
    if (jump->state == CROUCH || jump->moving) {
        f32 wanted = (f32)atan2(way.x, way.z);
        Character *ares_now = jump->base.owner;
        f32 turn, most, yaw;
        yaw = ares_now->yaw;
        turn = wanted - yaw;
        turn -= 6.2831855f * (f32)rndi(turn / 6.2831855f);
        most = ares_now->health.stats->target_angular_velocity * D_80360434[1];
        if (turn < -most) turn = -most;
        else if (turn > most) turn = most;
        yaw = wrap(turn + yaw, 6.2831855f);
        if (jump->base.owner->yaw != yaw) ares_now->yaw_changed = 1;
        ares_now->yaw = yaw;
    }
}
