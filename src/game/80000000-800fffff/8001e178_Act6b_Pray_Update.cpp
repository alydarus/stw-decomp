// Act6b_Pray_Update @ 8001e178  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
// Name: class table 0x80311908, id 0x6b; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x7d is GREEK\SPARTAN\Sparky_Pray.
// AI-generated. Clean rewrite of the catalogued machine-tuned source: no padding virtuals (the target is the
// shared Class_v80316cf0, slot +0x98 returns its position), Skeleton from the upstream header, no __typeof__
// copy of the yaw.
// Advances the timer, replays anim 0x7d from the anim data's hit start once its hit end is
// passed, and turns the character towards the target by at most turn_speed * dt (wrapped to 2pi).
// Evidence (grey): `d, lim, cur` declaration order gives the DOL FPR colours (cur, d, lim gives 8 REG); the old
// source got the same colours from an extra copy of the yaw (`__typeof__ vc55`).
/* 8001e2d0..e4 dispatches slot +0x98 and reads x/z of the result; Character table 803164dc+0x98 points to 8003b11c (this+0x14). */
/* GC 8007b3ec reads playback+0xb8 and 800abb4c/68 read +0xcc/+0xd0, spanning the player and its animation fields. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"
#include "include/entity_iface_803145bc.h"

struct V { f32 x, y, z; };
struct AnimData { char p0[0x31]; u8 hit_start; u8 hit_end; };
struct BattleStats { char p0[0x10]; f32 turn_speed; };
struct FrameTime { f32 a, dt; char p8[8]; };
struct Playback {
    AnimPlayer player;
    Skeleton *skeleton;
    char p18c[0x194 - 0x18c];
    int frame;
    f32 time;
    f32 speed;
    f32 start;
    f32 length;
    int end_frame;
    int anim_id;
    u8 looping : 1, k40 : 1, k20 : 1, k10 : 1, k08 : 1, k04 : 1, k02 : 1, k01 : 1;
    char p1b1[3];
};
extern "C" {
void ActorAnimView_CaptureBlendPose(Playback *a);
void MatrixBlock_StartClip(Playback *a, const Playback *b);
double atan2(double y, double x);
extern FrameTime D_80360434;
}

struct Ch {
    char p0[0x14];
    f32 x, y, z;
    char p20[0x50 - 0x20];
    f32 yaw;
    char p54[0xe0 - 0x54];
    Playback playback;
    char p1b4[0x1c4 - 0x1b4];
    u8 yaw_changed;
    char p1c5[0x310 - 0x1c5];
    BattleStats *stats;

    void play(int id, f32 at)
    {
        if (playback.looping) ActorAnimView_CaptureBlendPose(&playback);
        playback.anim_id = id;
        playback.time = at;
        playback.speed = 1.0f;
        playback.frame = (int)(playback.time / 0.05f);
        playback.looping = 1;
        playback.start = playback.time;
        playback.end_frame = playback.frame + 2;
        f32 end = 0.05f * (f32)playback.end_frame;
        playback.length = end - playback.start;
        MatrixBlock_StartClip(&playback, &playback);
    }
};

static inline int round_f(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * round_f(a / 6.2831855f); }

struct Act6b_Pray { char p0[4]; Ch *ch; char p8[8]; Class_v80316cf0 *target; f32 time; u8 done; };

extern "C" void Act6b_Pray_Update(Act6b_Pray *t)
{
    AnimData *ad = (AnimData *)t->ch->playback.skeleton->anim_data[t->ch->playback.anim_id];
    t->time += D_80360434.dt;
    if (t->done) return;
    {
        Ch *c = t->ch;
        if (c->playback.time >= 0.05f * (f32)ad->hit_end) c->play(0x7d, 0.05f * (f32)ad->hit_start);
    }
    {
        Ch *o;
        V *p;
        f32 ang;
        Ch *c;
        f32 d;
        f32 lim;
        f32 cur;
        o = t->ch;
        p = t->target->vf098();
        ang = atan2(p->x - o->x, p->z - o->z);
        c = t->ch;
        cur = c->yaw;
        d = ang - cur;
        d = wrap(d);
        lim = c->stats->turn_speed * D_80360434.dt;
        if (d < -lim) d = -lim;
        else if (d > lim) d = lim;
        d = wrap(d + cur);
        if (t->ch->yaw != d) t->ch->yaw_changed = 1;
        c->yaw = d;
    }
}
