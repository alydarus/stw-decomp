/* 802865e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1Ei; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * w6_types.h gives position, power and combat_mgr. See 80286788 for victim, game_enums.h for clip 0x66 and anim_play.h for the loop setup. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/anim_player.h"

typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x548]; void *combat_mgr; } T18;
struct Character {
    char p0[0x14];
    float pos[4];
    char p24[0xc0 - 0x24];
    void *power;
    char pc4[0xe0 - 0xc4];
    ActorAnimView anim;
    char p1c0[0x236 - 0x1c0];
    F8 f236;
    char p237[0x30c - 0x237];
    F8 f30c;
    char p30d[0x5d0 - 0x30d];
    F8 f5d0;
};
struct Base {
    union { struct { unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, h4 : 4, r : 6; } h; F8 f; } u0;
    char p2[0xa];
    virtual ~Base();
    char p10[8]; T18 *victim; char p1c[0x28]; u8 x44; u8 x45;
    Base(Character *e, int n, int c, int z);
};
struct Mid_8033fad4 : Base { Mid_8033fad4(Character *e, int c) : Base(e, 0x28, c, 0) {} virtual ~Mid_8033fad4(); };
struct D_8033fa5c : Mid_8033fad4 { D_8033fa5c(Character *e, int c); virtual ~D_8033fa5c(); };
extern "C" void ActorAnimView_CaptureBlendPose(ActorAnimView *);
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
#include "include/anim_play.h"
extern "C" void fn_80159b1c(int, float *);
extern "C" void CombatManager_PostAttacked(void *, Character *);
extern "C" void PowerState_enter_rage_mode(void *);
D_8033fa5c::D_8033fa5c(Character *e, int c) : Mid_8033fad4(e, c) {
    e->f30c.a1 = 1;
    e->f5d0.a3 = 1;
    e->f236.a5 = 1;
    u0.f.a1 = 0;
    u0.f.a2 = 0;
    play(e, ANIM_POWER_ATTACK_CENTERED_GENERIC, 0.0f, 1.0f, 1);
    u0.h.h4 = 0;
    fn_80159b1c(0x75, e->pos);
    x44 = 0x80;
    x45 = 0;
    if (victim && victim->combat_mgr) CombatManager_PostAttacked(victim->combat_mgr, e);
    PowerState_enter_rage_mode(e->power);
}
