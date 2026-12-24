/* 8001b9c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act4f_CircleTarget_PlayMove */
/* Field names: target_angular_velocity (battlestats_generated.h); character_generated.h. */
#include "match/ctx.h"
typedef struct K { char p0[8]; f32 x8; char pc[4]; f32 target_angular_velocity; } K;
typedef struct L { char p0[0xc]; f32 xc; } L;
typedef struct FrameTime { f32 x0, dt; char p8[8]; } FrameTime;
typedef struct T { char p0[0xc]; K *xc[100]; } T;
typedef struct A {
    char p0[0xe0];
    char anim[0x188 - 0xe0];
    T *skeleton;
    char p18c[0x194 - 0x18c];
    int anim_frame;
    f32 anim_time, anim_rate, anim_time_prev, anim_frame_err;
    int anim_frame_end;
    int anim_id;
    u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1;
    char p1b1[0x310 - 0x1b1];
    L *stats;
} A;
typedef struct O { char p0[4]; A *x4; } O;
extern FrameTime D_80360434;
extern void ActorAnimView_CaptureBlendPose(void *);
extern void MatrixBlock_StartClip(void *, void *);
/* 0.05 is the length of one animation frame */
static inline f32 seconds(int frames) { return 0.05f * frames; }
static inline void play(A *a, int s, f32 t, f32 r, u8 loop)
{
    if (a->b80) ActorAnimView_CaptureBlendPose(a->anim);
    a->anim_id = s;
    a->anim_time = t;
    a->anim_rate = r;
    a->anim_frame = (int)(a->anim_time / 0.05f);
    a->b80 = loop;
    if (loop) {
        a->anim_time_prev = a->anim_time;
        a->anim_frame_end = a->anim_frame + 2;
        a->anim_frame_err = seconds(a->anim_frame_end) - a->anim_time_prev;
    }
    MatrixBlock_StartClip(a->anim, a->anim);
}
void Act4f_CircleTarget_PlayMove(O *o, f32 t, int st, int s, u8 c)    /* t: 8001b440 loads f1 = 0.0f for this call; not read here */
{
    A *a = o->x4;
    f32 r = 1.0f;
    K *k = o->x4->skeleton->xc[s];
    f32 l = o->x4->stats->xc;
    if (l > 0.0f) {
        r = l / (k->target_angular_velocity / k->x8);
        if (r > 1.2f) r = 1.2f;
    }
    if (c) {
        u8 t = 0;
        if (st >= 0x1c && st <= 0x1f) t = 1;
        if (t && o->x4->skeleton->xc[s]->x8 == a->skeleton->xc[a->anim_id]->x8) {
            if (a->anim_time < k->x8 - D_80360434.dt) {
                play(a, s, a->anim_time, r, 0);
                return;
            }
        }
    }
    play(o->x4, s, 0.0f, r, 1);
}

