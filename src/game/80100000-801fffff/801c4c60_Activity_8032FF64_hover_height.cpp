/* Activity_8032FF64_hover_height @ 801c4c60  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   801c4d60 tests the guard; 801c4d70..7c initialises the local to 0.5. Character_set_move_goal copies all four fields at 8001e704.
   Activity_8032FF64_hover_height: camera height/yaw follow step, exact clean rewrite.
   Evidence: the bob speed is an lfs from r13-0x68e8 (guard byte at r13-0x68e4) after h += 1.8f = function static float 0.5f declared there.
   Evidence: the copy of *v is lfs/stfs per field = C++ memberwise assignment.
   Evidence: the yaw tail is the same as exact 801c7a3c: yaw re-read for the compare = const get_yaw + old local; wrap result kept apart from d = ang - cur.
   Evidence: target loaded before actor for fn_802d1ea0 = yaw_to(from, to) inline over const pointers. */
#include "match/ctx.h"
#include "include/game/inl_shared.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

struct Cam { ActivityData base; Character *target; char p14[0x20 - 0x14]; f32 boost; };

extern "C" {
extern f32 D_80360434[];
double sin(double);
double atan2(double, double);
f32 SetMoveGoal__8ActivityFRC4Vec4(Cam *c, const V4 &at);
}

static inline f32 yaw_to(const Character *from, const Character *to)
{
    return atan2(to->pos.x - from->pos.x, to->pos.z - from->pos.z);
}

static inline f32 get_yaw(const Character *a) { return a->yaw; }

static inline void set_yaw(Character *a, f32 yaw)
{
    f32 old = get_yaw(a);
    if (old != yaw) a->yaw_changed = 1;
    a->yaw = yaw;
}

extern "C" f32 hover_height__17Activity_8032FF50FiPvii(Cam *s, u8 follow, const V4 *v, u8 fast, u8 low)
{
    V4 at;
    f32 h;
    at = *v;
    if (follow) {
        if (s->target) h = s->target->ground_y;
        else h = s->base.owner->ground_y;
        if (h < s->base.owner->ground_y) h = s->base.owner->ground_y;
        if (h < s->base.owner->spawn_pos.y - 1.0f) h = s->base.owner->spawn_pos.y - 1.0f;
        if (s->base.owner->flags235.b2) s->boost = 1.0f;
        if (low) {
            h += 0.1f;
        } else if (s->boost > 0.0f) {
            h += 3.0f;
            s->boost -= D_80360434[1];
        } else if (fast) {
            h += 1.2f;
        } else {
            h += 1.8f;
            static f32 bob_speed = 0.5f;
            h = 0.75f * (f32)sin(wrap(bob_speed * D_80360434[0], 6.2831855f)) + h;
        }
    } else {
        h = s->base.owner->ground_y;
    }
    {
        f32 lim;
        h = h - s->base.owner->pos.y;
        lim = D_80360434[1];
        if (fast) lim *= 3.0f;
        if (h > lim) h = lim;
        else if (h < -lim) h = -lim;
    }
    at.y = at.y + h;
    SetMoveGoal__8ActivityFRC4Vec4(s, at);
    if (s->target) {
        Character *a;
        f32 ang, d, lim, cur;
        ang = wrap(yaw_to(s->base.owner, s->target), 6.2831855f);
        a = s->base.owner;
        cur = a->yaw;
        d = ang - cur;
        d = wrap(d, 6.2831855f);
        lim = a->health.stats->target_angular_velocity * D_80360434[1];
        if (d < -lim) d = -lim;
        else if (d > lim) d = lim;
        d = wrap(d + cur, 6.2831855f);
        set_yaw(a, d);
    }
    return h;
}
