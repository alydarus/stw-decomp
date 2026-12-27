/* 801db370 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Act2b_SweepAttackFP9CharacterP9CharacterPC2V4iii; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
//CPP
#include "match/ctx.h"

/* Constructor of the reaction with action number 0x2b. Xbox twin 0x73320: base constructor 0x6ff50 (GC 80025c0c) with
   0x2b, then flag 0x30c, flag 0x235, x70 = 0.0, the byte flag cleared after the test of 0xc4, Pick 0x72d70 (801db518),
   the animation start member 0x64980 with (motion, 0.0, 1.0, 2), then 0x6ed50 / 0xa1090 or 0x6f740 / 0x72b60.
   The local clip has the form of the local id in the exact 80012e6c (also the start of an action): copy of the
   parameter, replaced under a condition. Without it the loads at 801db3ac and 801db3b4 are swapped. */
typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4;
struct Character;
struct Activity;
struct Anim;
struct Stats;
extern "C" {
void ActorAnimView_CaptureBlendPose(Anim *);
void MatrixBlock_StartClip(Anim *, Anim *);
void Tactics_NotifySweepAttack(Stats **);
void CombatActivity_SetState0(Activity *);
void CombatActivity_SetState2(Activity *);
void CombatManager_PostAttacked(void *, Character *);
}
static inline float FrameTime(int n) { return 0.05f * (float)n; }
/* animation player inside the character */
struct Anim {
    char p0[0xb4];
    int frame;
    float time;
    float speed;
    float loopStart;
    float loopLength;
    int loopEnd;
    int clip;
    Bits flags;
    /* Xbox member 0x64980 */
    void Play(int id, float start, float rate, int loop) {
        if (flags.b0) ActorAnimView_CaptureBlendPose(this);
        clip = id;
        time = start;
        speed = rate;
        frame = (int)(time / 0.05f);
        if (loop) {
            flags.b0 = 1;
            loopStart = time;
            loopEnd = frame + loop;
            loopLength = FrameTime(loopEnd) - loopStart;
        } else {
            flags.b0 = 0;
        }
        MatrixBlock_StartClip(this, this);
    }
};
struct Character {
    char p0[0xc4];
    int team;
    char pc8[0xe0 - 0xc8];
    Anim anim;
    char p1b4[0x235 - 0x1b4];
    Bits flags235;
    char p236[0x30c - 0x236];
    Bits state30c;
    char p30d[3];
    Stats *stats;
    char p314[0x548 - 0x314];
    void *hand;
};
struct Activity {
    u16 p0 : 1;
    u16 a1 : 1;
    u16 a2 : 1;
    u16 p0b : 3;
    u16 phase : 4;
    u16 p0c : 6;
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
};
/* constructor 80025c0c */
struct AttackBase : Activity {
    char p10[8];
    Character *target;
    char p1c[0x70 - 0x1c];
    AttackBase(Character *o, int id, Character *hit, const V4 *place);
};
struct Act2b_SweepAttack : AttackBase {
    float x70;
    virtual ~Act2b_SweepAttack();
    int Pick(int motion, u8 *turned);
    Act2b_SweepAttack(Character *o, Character *hit, const V4 *place, int motion, int, int);
};
Act2b_SweepAttack::Act2b_SweepAttack(Character *o, Character *hit, const V4 *place, int motion, int, int) : AttackBase(o, 0x2b, hit, place) {
    o->state30c.b1 = 1;
    u8 turned = 0;
    o->flags235.b5 = 0;
    x70 = 0.0f;
    int clip = motion;
    if (o->team == 0) clip = Pick(motion, &turned);
    a1 = 0;
    a2 = 0;
    o->anim.Play(clip, 0.0f, 1.0f, 2);
    if (turned) {
        CombatActivity_SetState0(this);
        Tactics_NotifySweepAttack(&o->stats);
    } else {
        CombatActivity_SetState2(this);
        if (target && target->hand) CombatManager_PostAttacked(target->hand, o);
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Anim, AT(Anim, frame, Shared_AnimPlayer, frame) && AT(Anim, time, Shared_AnimPlayer, time) && AT(Anim, speed, Shared_AnimPlayer, speed) &&
    AT(Anim, loopStart, Shared_AnimPlayer, loop_start) && AT(Anim, loopLength, Shared_AnimPlayer, loop_length) && AT(Anim, loopEnd, Shared_AnimPlayer, loop_end_frame) &&
    AT(Anim, clip, Shared_AnimPlayer, clip_id) && AT(Anim, flags, Shared_AnimPlayer, flags));
SAME_LAYOUT(Character, AT(Character, team, Shared_Character, char_type) && AT(Character, anim, Shared_Character, anim) && AT(Character, flags235, Shared_Character, flags235) &&
    AT(Character, state30c, Shared_Character, state30c) && AT(Character, stats, Shared_Character, health.stats) && AT(Character, hand, Shared_Character, combat_mgr));
SAME_LAYOUT(Activity, AT(Activity, owner, Shared_ActivityData, owner) && AT(Activity, id, Shared_ActivityData, id));
