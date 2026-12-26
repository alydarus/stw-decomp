/* Act66_SuckPower_Update @ 801c7a3c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* AI-generated. Act66_SuckPower_Update: power-drain attack tick + turn towards the target, exact without volatile or extern sda2.
   Evidence: yaw re-read for the compare after cur was used = const get_yaw() in set_yaw (const lever on a loaded pointer; plain read = 241 words).
   Evidence: play_at() = the anim start inline of exact 80259e2c (MatrixBlock_StartClip) with the start time as argument (k * start_frame computed before the playing test).
   Evidence: fn_802d1ea0 operands load actor before target = locals assigned in that order; d = ang - cur then wrap(d) fixes the clamp colours (wrap(ang - cur) = 8 REG). */
/* GC 801c7aac..ac4 indexes Skeleton.anim_data by the full animation id. Xbox 00069cb2..bc confirms the array at +0xc and the end-frame byte at +0x33. */
/* 8006a914..928 reads all four components from r5. 801c7bfc passes a null optional position on the stack. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "match/anim_clip.h"

typedef struct PowerState { char p0[0x1a]; s16 power; } PowerState;
typedef struct Act66_SuckPower {
    ActivityData activity;
    Character *target;
    u32 target_uid;
    u8 draining;
} Act66_SuckPower;
typedef struct Game { char p0[0x2ce4]; u8 drain; } Game;

extern Game D_803c2e54;
extern char D_8035b330[];
extern f32 D_80360434[];
extern double atan2(double, double);
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
void Character_RumbleLong(Character *);
int EntityManager_spawn_pickup(char *, Character *, const V4 *, int, int, Character *, u8, int, const V4 *);
void PowerState_set_power(PowerState *, s16);

static inline int rnd(f32 x) { return x >= 0.0f ? (int)(x + 0.5f) : (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * rnd(a / 6.2831855f); }
static inline f32 frames_to_time(int n) { return 0.05f * n; }

static inline u8 target_valid(Act66_SuckPower *t)
{
    if (t->target == NULL) return 0;
    if (t->target_uid != t->target->uid) {
        t->target = NULL;
        return 0;
    }
    return 1;
}

static inline void play_at(Character *act, int id, f32 time)
{
    if (act->anim.flags.b0) ActorAnimView_CaptureBlendPose(&act->anim);
    act->anim.clip_id = id;
    act->anim.time = time;
    act->anim.speed = 1.0f;
    act->anim.frame = act->anim.time / 0.05f;
    act->anim.flags.b0 = 1;
    act->anim.loop_start = act->anim.time;
    act->anim.loop_end_frame = act->anim.frame + 2;
    act->anim.loop_length = frames_to_time(act->anim.loop_end_frame) - act->anim.loop_start;
    MatrixBlock_StartClip(&act->anim, &act->anim);
}

static inline f32 get_yaw(const Character *a) { return a->yaw; }

static inline void set_yaw(Character *a, f32 yaw)
{
    f32 old = get_yaw(a);
    if (old != yaw) a->yaw_changed = 1;
    a->yaw = yaw;
}

void Update__15Act66_SuckPowerFv(Act66_SuckPower *o)
{
    f32 ang, d, lim, cur;
    Character *a;
    if (!target_valid(o)) return;
    if (o->draining) {
        AnimClip *info;
        f32 k = 0.05f;
        a = o->activity.owner;
        info = a->anim.skeleton->anim_data[a->anim.clip_id];
        if (a->anim.time >= k * info->meta.impact.end_pain) {
            int n;
            play_at(a, 0x7e, k * info->meta.impact.start_pain);
            n = o->activity.owner->power->power;
            if (n > 0) {
                if (o->activity.owner->char_type == 0) Character_RumbleLong(o->activity.owner);
                n -= D_803c2e54.drain;
                if (n <= 0) {
                    o->draining = 0;
                    n = 0;
                }
                EntityManager_spawn_pickup(D_8035b330, o->activity.owner, &o->activity.owner->pos, 7, 0xa, o->target, 1, 0, 0);
                PowerState_set_power(o->activity.owner->power, (s16)n);
            }
        }
    }
    {
        Character *t;
        Character *me;
        me = o->activity.owner;
        t = o->target;
        ang = atan2(t->pos.x - me->pos.x, t->pos.z - me->pos.z);
    }
    ang = wrap(ang);
    a = o->activity.owner;
    cur = a->yaw;
    d = ang - cur;
    d = wrap(d);
    lim = a->health.stats->target_angular_velocity * D_80360434[1];
    if (d < -lim) d = -lim;
    else if (d > lim) d = lim;
    set_yaw(a, wrap(d + cur));
}
