// Act6b_Pray_Update @ 8001e178  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Name: class table 0x80311908, id 0x6b; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x7d is GREEK\SPARTAN\Sparky_Pray.
// AI-generated. Clean rewrite of the catalogued machine-tuned source: no padding virtuals (the target is the
// shared EntityInterface, slot +0x98 returns its position), Skeleton from the upstream header, no __typeof__
// copy of the yaw.
// Advances the timer, replays anim 0x7d from the anim data's hit start once its hit end is
// passed, and turns the character towards the target by at most turn_speed * dt (wrapped to 2pi).
// Evidence (grey): `d, lim, cur` declaration order gives the DOL FPR colours (cur, d, lim gives 8 REG); the old
// source got the same colours from an extra copy of the yaw (`__typeof__ vc55`).
/* 8001e2d0..e4 dispatches slot +0x98 and reads x/z of the result; Character table 803164dc+0x98 points to 8003b11c (this+0x14). */
/* GC 8007b3ec reads playback+0xb8 and 800abb4c/68 read +0xcc/+0xd0, spanning the player and its animation fields. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/entity_iface_803145bc.h"

struct V { f32 x, y, z; };
struct AnimData { char p0[0x31]; u8 hit_start; u8 hit_end; };
struct FrameTime { f32 a, dt; char p8[8]; };
extern "C" {
void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
void MatrixBlock_StartClip(AnimPlayer *a, const AnimPlayer *b);
double atan2(double y, double x);
extern FrameTime D_80360434;
}

/* functions of this file on the shared Character */
struct Ch : Character {
    void play(int id, f32 at)
    {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = id;
        anim.time = at;
        anim.speed = 1.0f;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = 1;
        anim.loop_start = anim.time;
        anim.loop_end_frame = anim.frame + 2;
        f32 end = 0.05f * (f32)anim.loop_end_frame;
        anim.loop_length = end - anim.loop_start;
        MatrixBlock_StartClip(&anim, &anim);
    }
};

static inline int round_f(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * round_f(a / 6.2831855f); }

struct Act6b_Pray { ActivityData base; EntityInterface *target; f32 time; u8 done; };

extern "C" void Act6b_Pray_Update(Act6b_Pray *t)
{
    AnimData *ad = (AnimData *)t->base.owner->anim.skeleton->anim_data[t->base.owner->anim.clip_id];
    t->time += D_80360434.dt;
    if (t->done) return;
    {
        Ch *c = (Ch *)t->base.owner;
        if (c->anim.time >= 0.05f * (f32)ad->hit_end) c->play(0x7d, 0.05f * (f32)ad->hit_start);
    }
    {
        Character *o;
        V *p;
        f32 ang;
        Character *c;
        f32 d;
        f32 lim;
        f32 cur;
        o = t->base.owner;
        p = t->target->GetPosition();
        ang = atan2(p->x - o->pos.x, p->z - o->pos.z);
        c = t->base.owner;
        cur = c->yaw;
        d = ang - cur;
        d = wrap(d);
        lim = c->health.stats->target_angular_velocity * D_80360434.dt;
        if (d < -lim) d = -lim;
        else if (d > lim) d = lim;
        d = wrap(d + cur);
        if (t->base.owner->yaw != d) t->base.owner->yaw_changed = 1;
        c->yaw = d;
    }
}
