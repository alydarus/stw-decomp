/* 8001b9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_PlayMove */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef struct K { char p0[8]; f32 x8; char pc[4]; f32 target_angular_velocity; } K;
typedef struct FrameTime { f32 x0, dt; char p8[8]; } FrameTime;
typedef struct Skeleton { char p0[0xc]; K *xc[100]; } Skeleton;
extern FrameTime D_80360434;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
/* 0.05 is the length of one animation frame */
static inline f32 seconds(int frames) { return 0.05f * frames; }
static inline void play(Character *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->anim.flags.b0) ActorAnimView_CaptureBlendPose(&a->anim);
    a->anim.clip_id = s;
    a->anim.time = t;
    a->anim.speed = r;
    a->anim.frame = (int)(a->anim.time / 0.05f);
    a->anim.flags.b0 = loop;
    if (loop) {
        a->anim.loop_start = a->anim.time;
        a->anim.loop_end_frame = a->anim.frame + 2;
        a->anim.loop_length = seconds(a->anim.loop_end_frame) - a->anim.loop_start;
    }
    MatrixBlock_StartClip(&a->anim, &a->anim);
}
void Act4f_CircleTarget_PlayMove(ActivityData *o, f32 t, int st, int s, u8 c)    /* t: 8001b440 loads f1 = 0.0f for this call; not read here */
{
    Character *a = o->owner;
    f32 r = 1.0f;
    K *k = o->owner->anim.skeleton->xc[s];
    f32 l = o->owner->health.stats->z_target_speed;
    if (l > 0.0f) {
        r = l / (k->target_angular_velocity / k->x8);
        if (r > 1.2f) r = 1.2f;
    }
    if (c) {
        u8 t = 0;
        if (st >= 0x1c && st <= 0x1f) t = 1;
        if (t && o->owner->anim.skeleton->xc[s]->x8 == a->anim.skeleton->xc[a->anim.clip_id]->x8) {
            if (a->anim.time < k->x8 - D_80360434.dt) {
                play(a, s, a->anim.time, r, 0);
                return;
            }
        }
    }
    play(o->owner, s, 0.0f, r, 1);
}

