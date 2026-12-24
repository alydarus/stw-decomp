/* 80025334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_StartLinkedAnim */
/* Field names: attack_speed (battlestats_generated.h); character_generated.h; blocked, hit_count, landed (80026250). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Stats { char p0[0x2c]; f32 attack_speed; };
struct Unit { char p0[0xc4]; int char_type; char pc8[0x18]; char anim[0xb4]; int anim_frame; f32 anim_time; f32 anim_rate; f32 anim_time_prev; f32 anim_frame_err; int anim_frame_end; int anim_id; Bits anim_flags; char p1b1[0x82]; Bits flags233; char p234[0xdc]; Stats *stats; };
struct O { u16 x0_10 : 6, x0_6 : 4, x0_0 : 6; char p2[2]; Unit *x4; char p8[0x10]; Unit *target; char p1c[0x18]; u8 hit_count; char p35[3]; u8 landed; u8 blocked; char p3a[0x32]; u8 x6c; char p6d[3]; Bits flags70; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Unit *u, int anim, f32 speed, bool loop) {
    if (u->anim_flags.b7) ActorAnimView_CaptureBlendPose(u->anim);
    u->anim_id = anim;
    u->anim_time = 0.0f;
    u->anim_rate = speed;
    u->anim_frame = (int)(u->anim_time / 0.05f);
    u->anim_flags.b7 = loop;
    if (loop) {
        u->anim_time_prev = u->anim_time;
        u->anim_frame_end = u->anim_frame + 2;
        u->anim_frame_err = FrameTime(u->anim_frame_end) - u->anim_time_prev;
    }
    MatrixBlock_StartClip(u->anim, u->anim);
}
extern "C" void Act20_Attack_StartLinkedAnim(O *o) {
    if (o->target && o->target->flags233.b6) return;
    Unit *u = o->x4;
    int character = u->char_type;
    int anim = u->anim_id;
    /* the animation that follows this one for characters with linked attacks, 388 = none */
    int next = 388;
    if (character == 7) {
        if (anim == 76) next = 56;
        if (anim == 50) next = 57;
    }
    if (character == 56) {
        if (anim == 49) next = 76;
        if (anim == 76) next = 85;
        if (anim == 85) next = 94;
    }
    if (character == 16) {
        if (anim == 51) next = 78;
    }
    if (character == 36) {
        if (anim == 49) next = 76;
        if (anim == 76) next = 85;
        if (anim == 85) next = 94;
        if (anim == 52) next = 79;
        if (anim == 79) next = 88;
        if (anim == 88) next = 95;
        if (anim == 55) next = 82;
        if (anim == 82) next = 91;
        if (anim == 91) next = 96;
    }
    if (next != 388) {
        Play(u, next, u->stats->attack_speed, false);
        o->x0_6 = 2;
        o->flags70.b7 = 0;
        o->x6c = 0;
        o->hit_count = 0;
        o->landed = 0;
        o->blocked = 0;
    }
}
