/* 802825ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__25Act27_PowerAttackCenteredFP9CharacterP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80282670..8028267c sets the victim flag before testing the pointer. GC 80282698/9c initializes both slots to -1.
 * w6_types.h gives power, Health.stats (+0x310), attack_speed and combat_mgr. See 80282988 for victim, 802828f8 and 802833a8 for pool slots, game_enums.h for clip 0x66. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/anim_player.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"


struct Owner;
struct CombatActivity {
    Bits8 b0;
    char p1[0xb];
    virtual ~CombatActivity();
    char p10[8]; Character *victim; char p1c[0x3a - 0x1c]; Bits8 b3a; char p3b;
    float f3c; int victimSlot; int ownerSlot; char p48[4]; float f4c; u8 b50; u8 b51; u8 b52;
    CombatActivity(Character *o, int n, Character *a, const V4 *z);
};
struct PowerAttackCenteredBase : CombatActivity { PowerAttackCenteredBase(Character *o, Character *a) : CombatActivity(o, 0x27, a, 0) {} virtual ~PowerAttackCenteredBase(); };
struct Act27_PowerAttackCentered : PowerAttackCenteredBase { Act27_PowerAttackCentered(Character *o, Character *a); virtual ~Act27_PowerAttackCentered(); };
extern "C" void PowerState_begin_power_attack(void *);
extern "C" void Act27_PowerAttackCentered_StartWeaponEffects(Act27_PowerAttackCentered *);
extern "C" void CombatActivity_SetState2(Act27_PowerAttackCentered *);
extern "C" void CombatManager_PostAttacked(void *, Character *);
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
#include "include/anim_play.h"

Act27_PowerAttackCentered::Act27_PowerAttackCentered(Character *o, Character *a) : PowerAttackCenteredBase(o, a) {
    PowerState_begin_power_attack(((void *)o->power));
    o->state30c.b1 = 1;
    o->flags5d0.b3 = 1;
    victim->flags5d0.b3 = 1;
    b0.b1 = 0;
    b0.b2 = 0;
    victimSlot = -1;
    ownerSlot = -1;
    f4c = 0.0f;
    b50 = 0;
    Act27_PowerAttackCentered_StartWeaponEffects(this);
    CombatActivity_SetState2(this);
    if (victim && ((void *)victim->combat_mgr)) CombatManager_PostAttacked(((void *)victim->combat_mgr), o);
    play(o, ANIM_POWER_ATTACK_CENTERED_GENERIC, 0.0f, o->health.stats->attack_speed, 1);
    b3a.b3 = 0;
    b52 = 0;
    b51 = 0;
    f3c = 1.5f;
    if (victim && ((void *)victim->combat_mgr)) CombatManager_PostAttacked(((void *)victim->combat_mgr), o);
}
