/* 802825ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1OPv; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80282670..8028267c sets the victim flag before testing the pointer. GC 80282698/9c initializes both slots to -1.
 * w6_types.h gives power, Health.stats (+0x310), attack_speed and combat_mgr. See 80282988 for victim, 802828f8 and 802833a8 for pool slots, game_enums.h for clip 0x66. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/anim_player.h"

typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
struct BattleStats {
    char p[0x2c];
    float attack_speed;
};

struct Character {
    char p0[0xc0];
    void *power;
    char pc4[0xe0 - 0xc4];
    ActorAnimView anim;
    char p1c0[0x30c - 0x1c0];
    F8 b30c;
    BattleStats *stats;
    char p314[0x5d0 - 0x314];
    F8 b5d0;
};
typedef struct { char p[0x548]; void *combat_mgr; char p54c[0x5d0 - 0x54c]; F8 b5d0; } Q;
struct Base {
    F8 b0;
    char p1[0xb];
    virtual ~Base();
    char p10[8]; Q *victim; char p1c[0x3a - 0x1c]; F8 b3a; char p3b;
    float f3c; int victimSlot; int ownerSlot; char p48[4]; float f4c; u8 b50; u8 b51; u8 b52;
    Base(Character *o, int n, void *a, int z);
};
struct Mid_8033fad4 : Base { Mid_8033fad4(Character *o, void *a) : Base(o, 0x27, a, 0) {} virtual ~Mid_8033fad4(); };
struct D_8033fac0 : Mid_8033fad4 { D_8033fac0(Character *o, void *a); virtual ~D_8033fac0(); };
extern "C" void PowerState_enter_rage_mode(void *);
extern "C" void fn_802827e0(D_8033fac0 *);
extern "C" void CombatActivity_SetState2(D_8033fac0 *);
extern "C" void CombatManager_PostAttacked(void *, Character *);
extern "C" void ActorAnimView_CaptureBlendPose(ActorAnimView *);
extern "C" void MatrixBlock_StartClip(ActorAnimView *, ActorAnimView *);
#include "include/anim_play.h"

D_8033fac0::D_8033fac0(Character *o, void *a) : Mid_8033fad4(o, a) {
    PowerState_enter_rage_mode(o->power);
    o->b30c.a1 = 1;
    o->b5d0.a3 = 1;
    victim->b5d0.a3 = 1;
    b0.a1 = 0;
    b0.a2 = 0;
    victimSlot = -1;
    ownerSlot = -1;
    f4c = 0.0f;
    b50 = 0;
    fn_802827e0(this);
    CombatActivity_SetState2(this);
    if (victim && victim->combat_mgr) CombatManager_PostAttacked(victim->combat_mgr, o);
    play(o, ANIM_POWER_ATTACK_CENTERED_GENERIC, 0.0f, o->stats->attack_speed, 1);
    b3a.a3 = 0;
    b52 = 0;
    b51 = 0;
    f3c = 1.5f;
    if (victim && victim->combat_mgr) CombatManager_PostAttacked(victim->combat_mgr, o);
}
