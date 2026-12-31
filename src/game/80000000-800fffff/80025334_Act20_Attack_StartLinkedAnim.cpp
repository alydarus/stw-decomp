/* 80025334 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_StartLinkedAnim; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* The blow has just touched something: four types go on at once with the next part of the same attack, without waiting for the end of the
 * clip (80025e28 does it at the end, for others). */
/* Field names: attack_speed (battlestats_generated.h); character_generated.h; kills, hit_count, blocked (80026250). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "include/anim_ids.h"
#include "include/game_enums.h"
enum { NO_NEXT_CLIP = 0x184, PHASE_WIND_UP = 2 };       /* phases: docs/systems/activities.md, 3.2 */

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
extern "C" void Act20_Attack_StartLinkedAnim(O *attack) {
    if (attack->target && attack->target->flags233.b1) return;        /* the target is dead */
    Character *self = attack->base.owner;
    int type = self->char_type;
    int clip = self->anim.clip_id;
    int next = NO_NEXT_CLIP;
    if (type == CT_PRAE_ASSASSIN) {
        if (clip == ANIM_ATTACK1_PART_B) next = ANIM_ATTACK8;
        if (clip == ANIM_ATTACK2) next = ANIM_ATTACK9;
    }
    if (type == CT_NEMESIS) {
        if (clip == ANIM_ATTACK1) next = ANIM_ATTACK1_PART_B;
        if (clip == ANIM_ATTACK1_PART_B) next = ANIM_ATTACK1_PART_C;
        if (clip == ANIM_ATTACK1_PART_C) next = ANIM_ATTACK1_PART_D;
    }
    if (type == CT_CRASSUS) {
        if (clip == ANIM_ATTACK3) next = ANIM_ATTACK3_PART_B;
    }
    if (type == CT_BARBARIAN_BERSERKER) {
        if (clip == ANIM_ATTACK1) next = ANIM_ATTACK1_PART_B;
        if (clip == ANIM_ATTACK1_PART_B) next = ANIM_ATTACK1_PART_C;
        if (clip == ANIM_ATTACK1_PART_C) next = ANIM_ATTACK1_PART_D;
        if (clip == ANIM_ATTACK4) next = ANIM_ATTACK4_PART_B;
        if (clip == ANIM_ATTACK4_PART_B) next = ANIM_ATTACK4_PART_C;
        if (clip == ANIM_ATTACK4_PART_C) next = ANIM_ATTACK4_PART_D;
        if (clip == ANIM_ATTACK7) next = ANIM_ATTACK7_PART_B;
        if (clip == ANIM_ATTACK7_PART_B) next = ANIM_ATTACK7_PART_C;
        if (clip == ANIM_ATTACK7_PART_C) next = ANIM_ATTACK7_PART_D;
    }

    /* the next blow begins, with an empty list of hits */
    if (next != NO_NEXT_CLIP) {
        Play(self, next, self->health.stats->attack_speed, false);
        attack->base.flags.half.f6 = PHASE_WIND_UP;
        attack->flags70.b0 = 0;
        attack->unread_6c = 0;
        attack->hit_count = 0;
        attack->blocked = 0;
        attack->kills = 0;
    }
}
