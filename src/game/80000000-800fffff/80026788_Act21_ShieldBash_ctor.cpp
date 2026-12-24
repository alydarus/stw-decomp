/* 80026788 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__16Act21_ShieldBashFP9CharacterP3HitPC2V4iUc */
/* Field names: attack_state, combat_mgr, power (character_generated.h). */
//CPP
#include "match/ctx.h"

/* 80026788: constructor of the hit reaction that throws its owner, or lets him stagger (animations 0x62 and 0x64
   are the hard kind); base class constructor is 80022df4, the last block is 80023b50 */
#include "match/ctx.h"
#include "include/shared/character.h"
/* score and counters as in PlayerProgress_ctor (800565a8) */
struct PlayerProgress { char p0[0xd0]; char score[0x38]; char counters[0x1d8]; };
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct V4;
struct Hit;
struct Owner;
struct Effects;
struct Game { char p0[0x750]; u16 hits; char p752; u8 hit : 1; };
extern "C" {
extern Game D_80448bc0;
extern Character *sda13_m7708;        /* the player */
void CombatManager_PostShieldBashed(CombatManager *, Character *);
void ScoreCounters_AddEvent(char *, int);
void ActorAnimView_CaptureBlendPose(AnimPlayer *);
void Tactics_NotifyShieldBash(Health *);
void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
void SoundSystem_PlayAt(int, char *, int);
}
/* activity numbers of the two reactions */
enum ReactionId { LIGHT = 0x22, HARD = 0x21 };
struct CombatActivity : Activity {
    virtual ~CombatActivity();
    char p10[8];
    Character *victim;
    char p1c[0x3c - 0x1c];
    CombatActivity(Character *o, int id, Character *h, const V4 *v);
    Character *Victim() const { return victim; }
};
/* 0.05 is the length of one animation frame */
static inline float seconds(int frames) { return 0.05f * (float)frames; }
static inline void loop(Character *o, int animation, float rate) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = animation;
    o->anim.time = 0.0f;
    o->anim.speed = rate;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    o->anim.loop_length = seconds(o->anim.loop_end_frame) - o->anim.loop_start;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline bool hard(int animation) { return (animation == 0x62 || animation == 0x64) ? true : false; }
struct Act21_ShieldBash : CombatActivity {
    virtual ~Act21_ShieldBash();
    int isHard;
    Act21_ShieldBash(Character *o, Hit *h, const V4 *v, int animation, u8 flag);
    virtual void d0();
    void Begin() {
        f6 = 2;
        if (owner->anim.clip_id == 0x40 || owner->anim.clip_id == 0x4b) owner->health.attack_state = 0;
        else owner->health.attack_state = 2;
        if (Victim() == sda13_m7708) {
            D_80448bc0.hit = 1;
            D_80448bc0.hits++;
            ScoreCounters_AddEvent(victim->progress->counters, 6);
        }
    }
};
Act21_ShieldBash::Act21_ShieldBash(Character *o, Hit *h, const V4 *v, int animation, u8 flag)
    : CombatActivity(o, hard(animation) ? HARD : LIGHT, (Character *)h, v) {
    o->state30c.b1 = 1;
    o->state30c.b3 = 1;
    o->flags239.b4 = 0;
    f1 = 0;
    f2 = 0;
    if (animation == 0x62 || animation == 0x64) isHard = 1;
    else isHard = 0;
    if (victim) {
        if (victim->combat_mgr) CombatManager_PostShieldBashed(victim->combat_mgr, o);
    } else if (isHard == 1) {
        Tactics_NotifyShieldBash(&o->health);
    }
    loop(o, animation, o->health.stats->attack_speed);
    if (o->power) SoundSystem_PlayAt(0x18, (char *)&o->pos, 0);
    Begin();
    o->state30c.b1 = 1;
    if (flag) o->flags5d0.b1 = 1;
}

