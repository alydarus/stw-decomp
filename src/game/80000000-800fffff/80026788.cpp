/* 80026788 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11HitReactionFP5ActorP3HitPC2V4iUc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names from include/include/character_generated.h and health_generated.h: Health.attack_state (+0x310 +0x38), Character.combat_mgr (+0x548), Character.power (+0xc0) */
//CPP
#include "match/ctx.h"

/* 80026788: constructor of the hit reaction that throws its owner, or lets him stagger (animations 0x62 and 0x64
   are the hard kind); base class constructor is 80022df4, the last block is 80023b50 */
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct V4;
struct Hit;
struct Walk { char p0[0x2c]; float speed; };
struct Pose { char p0[0x10]; };
struct Owner;
struct Effects;
struct Actor {
    char p0[0x14];
    char place[0xbc - 0x14];
    char *effects;
    void *power;
    char pc4[0xe0 - 0xc4];
    Pose pose;
    char pf0[0x194 - 0xf0];
    int frame;
    float time;
    float rate;
    float start;
    float end;
    int endFrame;
    int animation;
    Bits f1b0;
    char p1b1[0x239 - 0x1b1];
    Bits f239;
    char p23a[0x30c - 0x23a];
    Bits f30c;
    char p30d[3];
    Walk *walk;
    char p314[0x348 - 0x314];
    int attack_state;
    char p34c[0x548 - 0x34c];
    struct CombatManager *combat_mgr;
    char p54c[0x5d0 - 0x54c];
    Bits f5d0;
};
struct Game { char p0[0x750]; u16 hits; char p752; u8 hit : 1; };
extern "C" {
extern Game D_80448bc0;
extern Actor *sda13_m7708;        /* the player */
/* 8002a328 posts to the CombatManager ring at the first argument. */
void fn_8002a328(CombatManager *, Actor *);
void fn_800574e4(char *, int);
void fn_8007b3ec(Pose *);
void fn_800a0bc4(Walk **);
void fn_800abb38(Pose *, Pose *);
void fn_8015a14c(int, char *, int);
}
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 3, state : 4, fa : 6;
    Actor *actor;
    int id;
    virtual void d0();
};
/* activity numbers of the two reactions */
enum ReactionId { LIGHT = 0x22, HARD = 0x21 };
struct HitBase : Activity {
    char p10[8];
    Actor *victim;
    char p1c[0x3c - 0x1c];
    HitBase(Actor *o, ReactionId id, Hit *h, const V4 *v);
    Actor *Victim() const { return victim; }
};
/* 0.05 is the length of one animation frame */
static inline float seconds(int frames) { return 0.05f * (float)frames; }
static inline void loop(Actor *o, int animation, float rate) {
    if (o->f1b0.b0) fn_8007b3ec(&o->pose);
    o->animation = animation;
    o->time = 0.0f;
    o->rate = rate;
    o->frame = (int)(o->time / 0.05f);
    o->f1b0.b0 = 1;
    o->start = o->time;
    o->endFrame = o->frame + 2;
    o->end = seconds(o->endFrame) - o->start;
    fn_800abb38(&o->pose, &o->pose);
}
static inline bool hard(int animation) { return (animation == 0x62 || animation == 0x64) ? true : false; }
struct HitReaction : HitBase {
    int isHard;
    HitReaction(Actor *o, Hit *h, const V4 *v, int animation, u8 flag);
    virtual void d0();
    void Begin() {
        state = 2;
        if (actor->animation == 0x40 || actor->animation == 0x4b) actor->attack_state = 0;
        else actor->attack_state = 2;
        if (Victim() == sda13_m7708) {
            D_80448bc0.hit = 1;
            D_80448bc0.hits++;
            fn_800574e4(victim->effects + 0x108, 6);
        }
    }
};
HitReaction::HitReaction(Actor *o, Hit *h, const V4 *v, int animation, u8 flag)
    : HitBase(o, hard(animation) ? HARD : LIGHT, h, v) {
    o->f30c.b1 = 1;
    o->f30c.b3 = 1;
    o->f239.b4 = 0;
    f1 = 0;
    f2 = 0;
    if (animation == 0x62 || animation == 0x64) isHard = 1;
    else isHard = 0;
    if (victim) {
        if (victim->combat_mgr) fn_8002a328(victim->combat_mgr, o);
    } else if (isHard == 1) {
        fn_800a0bc4(&o->walk);
    }
    loop(o, animation, o->walk->speed);
    if (o->power) fn_8015a14c(0x18, o->place, 0);
    Begin();
    o->f30c.b1 = 1;
    if (flag) o->f5d0.b1 = 1;
}

