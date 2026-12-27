/* 8002488c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12Act20_AttackFP9CharacterP9CharacterPC2V4iii */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/player_progress.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef unsigned short u16;
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void PlayClipBlended(int m, float r) {
        if (anim.flags.b0) ActorAnimView_CaptureBlendPose(&anim);
        anim.clip_id = m;
        anim.time = 0.0f;
        anim.speed = r;
        anim.frame = (int)(anim.time / 0.05f);
        anim.flags.b0 = 1;
        anim.loop_start = anim.time;
        anim.loop_end_frame = anim.frame + 2;
        float end = 0.05f * (float)anim.loop_end_frame;
        anim.loop_length = end - anim.loop_start;
        MatrixBlock_StartClip(&anim, &anim);
    }
};
/* fighting with a weapon in the hand */
struct AttackBase : Activity {
    virtual ~AttackBase();
    char p10[8];
    Character *target;
    char p1c[0x3a - 0x1c];
    Bits8 x3a;
    char p3b[0x44 - 0x3b];
    int first;
    Bits8 x48;
    char p49[0x70 - 0x49];
    AttackBase(Character *o, int id, Character *a, const V4 *b);
    Character *Target() const { return target; }
};
struct Act20_Attack : AttackBase {
    Bits8 x70;
    int kind;
    u16 x78;
    virtual ~Act20_Attack();
    int Pick(int motion);
    Act20_Attack(Character *o, Character *a, const V4 *b, int motion, int k, int c);
};
struct Game {
    char p0[0x750];
    u16 attacks;
    char p752;
    Bits8 x753;
};
extern Game score_80448bc0;
extern char noise_8038d9e0[];
extern Character *sda_m7708;
extern "C" {
void LightList_StartWeaponFlash(void *, Character *);
void ScoreCounters_AddEvent(void *, int);
void CombatManager_PostAttacked(void *, Character *);
}
/* starts an attack with this motion */
Act20_Attack::Act20_Attack(Character *o, Character *a, const V4 *b, int motion, int k, int c) : AttackBase(o, 0x20, a, b) {
    o->state30c.b1 = 1;
    first = motion;
    x70.b0 = 0;
    x78 = c;
    kind = k;
    x48.b0 = 0;
    switch (kind) {
    case 3: o->flags5d0.b7 = 1;
    case 2: o->flags5d0.b6 = 1;
    case 1: o->flags5d0.b5 = 1;
    }
    if (o->char_type == 0) motion = Pick(motion);
    else if (target && target->char_type == 0) LightList_StartWeaponFlash(noise_8038d9e0, o);
    f1 = 0;
    f2 = 0;
    if (o->char_type == 0x2e || o->char_type == 0x30 || o->char_type == 0x2f) {
        if (motion == 0x39) o->flags5d0.b4 = 1;
        x3a.b2 = 0;
    }
    ((CharacterFns *)o)->PlayClipBlended(motion, o->health.stats->attack_speed);
    f6 = 2;
    if (owner->anim.clip_id == 0x40 || owner->anim.clip_id == 0x4b) owner->health.attack_state = 0;
    else owner->health.attack_state = 2;
    if (target == sda_m7708) {
        score_80448bc0.x753.b0 = 1;
        score_80448bc0.attacks++;
        ScoreCounters_AddEvent(&Target()->progress->score.counters, 6);
    }
    if (target && target->combat_mgr) CombatManager_PostAttacked(target->combat_mgr, o);
}
