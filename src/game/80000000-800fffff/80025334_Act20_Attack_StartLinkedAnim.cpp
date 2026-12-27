/* 80025334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_StartLinkedAnim */
/* Field names: attack_speed (battlestats_generated.h); character_generated.h; kills, hit_count, blocked (80026250). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct O { ActivityData base; char p10[0x18 - 0x10]; Character *target; char p1c[0x18]; u8 hit_count; char p35[3]; u8 blocked; u8 kills; char p3a[0x32]; u8 unread_6c; char p6d[3]; Bits8 flags70; };
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
static inline void Play(Character *u, int anim, f32 speed, bool loop) {
    if (u->anim.flags.b0) ActorAnimView_CaptureBlendPose(&u->anim);
    u->anim.clip_id = anim;
    u->anim.time = 0.0f;
    u->anim.speed = speed;
    u->anim.frame = (int)(u->anim.time / 0.05f);
    u->anim.flags.b0 = loop;
    if (loop) {
        u->anim.loop_start = u->anim.time;
        u->anim.loop_end_frame = u->anim.frame + 2;
        u->anim.loop_length = FrameTime(u->anim.loop_end_frame) - u->anim.loop_start;
    }
    MatrixBlock_StartClip(&u->anim, &u->anim);
}
extern "C" void Act20_Attack_StartLinkedAnim(O *o) {
    if (o->target && o->target->flags233.b1) return;
    Character *u = o->base.owner;
    int character = u->char_type;
    int anim = u->anim.clip_id;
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
        Play(u, next, u->health.stats->attack_speed, false);
        o->base.flags.half.f6 = 2;
        o->flags70.b0 = 0;
        o->unread_6c = 0;
        o->hit_count = 0;
        o->blocked = 0;
        o->kills = 0;
    }
}
