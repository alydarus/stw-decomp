/* 8002488c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__6AttackFP7Soldieriiiii */
/* Field names: character_generated.h. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
extern "C" {
void ActorAnimView_CaptureBlendPose(void *);
void MatrixBlock_StartClip(void *, void *);
}
struct Stats { char p0[0x2c]; float speed; };
struct Mesh { char p0[0x108]; char effects[4]; };
struct Character {
    char p0[0xbc];
    Mesh *mesh;
    char pc0[4];
    int team;
    char pc8[0xe0 - 0xc8];
    char timer[0x194 - 0xe0];
    int frame;
    float time;
    float rate;
    float loopFrom;
    float loopTime;
    int loopEnd;
    int motion;
    Bits anim_flags;
    char p1b1[0x30c - 0x1b1];
    Bits state30c;
    char p30d[3];
    Stats *stats;
    char p314[0x348 - 0x314];
    int attack_state;
    char p34c[0x548 - 0x34c];
    void *hand;
    char p54c[0x5d0 - 0x54c];
    Bits flags5d0;
    void Loop(int m, float r) {
        if (anim_flags.b0) ActorAnimView_CaptureBlendPose(timer);
        motion = m;
        time = 0.0f;
        rate = r;
        frame = (int)(time / 0.05f);
        anim_flags.b0 = 1;
        loopFrom = time;
        loopEnd = frame + 2;
        float end = 0.05f * (float)loopEnd;
        loopTime = end - loopFrom;
        MatrixBlock_StartClip(timer, timer);
    }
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
};
/* fighting with a weapon in the hand */
struct Combat : Activity {
    char p10[8];
    Character *target;
    char p1c[0x3a - 0x1c];
    Bits x3a;
    char p3b[0x44 - 0x3b];
    int first;
    Bits x48;
    char p49[0x70 - 0x49];
    Combat(Character *o, int id, int a, int b);
    Character *Target() const { return target; }
};
struct Activity_8002488c : Combat {
    Bits x70;
    int kind;
    u16 x78;
    virtual ~Activity_8002488c();
    int Pick(int motion);
    Activity_8002488c(Character *o, int a, int b, int motion, int k, int c);
};
struct Score {
    char p0[0x750];
    u16 attacks;
    char p752;
    Bits x753;
};
extern Score score_80448bc0;
extern char noise_8038d9e0[];
extern Character *sda_m7708;
extern "C" {
void fn_800dfe1c(void *, Character *);
void ScoreCounters_AddEvent(void *, int);
void CombatManager_PostAttacked(void *, Character *);
}
/* starts an attack with this motion */
Activity_8002488c::Activity_8002488c(Character *o, int a, int b, int motion, int k, int c) : Combat(o, 0x20, a, b) {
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
    if (o->team == 0) motion = Pick(motion);
    else if (target && target->team == 0) fn_800dfe1c(noise_8038d9e0, o);
    a1 = 0;
    a2 = 0;
    if (o->team == 0x2e || o->team == 0x30 || o->team == 0x2f) {
        if (motion == 0x39) o->flags5d0.b4 = 1;
        x3a.b2 = 0;
    }
    o->Loop(motion, o->stats->speed);
    phase = 2;
    if (owner->motion == 0x40 || owner->motion == 0x4b) owner->attack_state = 0;
    else owner->attack_state = 2;
    if (target == sda_m7708) {
        score_80448bc0.x753.b0 = 1;
        score_80448bc0.attacks++;
        ScoreCounters_AddEvent(Target()->mesh->effects, 6);
    }
    if (target && target->hand) CombatManager_PostAttacked(target->hand, o);
}
