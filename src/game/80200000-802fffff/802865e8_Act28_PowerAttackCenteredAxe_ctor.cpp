/* 802865e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__28Act28_PowerAttackCenteredAxeFP9CharacterP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * w6_types.h gives position, power and combat_mgr. See 80286788 for victim, game_enums.h for clip 0x66 and anim_play.h for the loop setup. */
//CPP
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/anim_player.h"
#include "include/shared/character.h"

typedef struct { char p[0x548]; void *combat_mgr; } T18;
struct Owner;
struct CombatActivity {    /* constructor 80022df4 */
    union { struct { unsigned short b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, h4 : 4, r : 6; } h; Bits8 f; } u0;
    char p2[0xa];
    virtual ~CombatActivity();
    char p10[8]; T18 *victim; char p1c[0x28]; u8 x44; u8 x45;
    CombatActivity(Character *e, int n, Character *h, const V4 *z);
};
struct PowerAttackCenteredBase : CombatActivity { PowerAttackCenteredBase(Character *e, Character *c) : CombatActivity(e, 0x28, c, 0) {} virtual ~PowerAttackCenteredBase(); };
struct Act28_PowerAttackCenteredAxe : PowerAttackCenteredBase { Act28_PowerAttackCenteredAxe(Character *e, Character *c); virtual ~Act28_PowerAttackCenteredAxe(); };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
#include "include/anim_play.h"
extern "C" void SoundSystem_PlayStreamAt(int, float *);
extern "C" void CombatManager_PostAttacked(void *, Character *);
extern "C" void PowerState_begin_power_attack(void *);
Act28_PowerAttackCenteredAxe::Act28_PowerAttackCenteredAxe(Character *e, Character *c) : PowerAttackCenteredBase(e, c) {
    e->state30c.b1 = 1;
    e->flags5d0.b3 = 1;
    e->flags236.b5 = 1;
    u0.f.b1 = 0;
    u0.f.b2 = 0;
    play(e, ANIM_POWER_ATTACK_CENTERED_GENERIC, 0.0f, 1.0f, 1);
    u0.h.h4 = 0;
    SoundSystem_PlayStreamAt(0x75, (&e->pos.x));
    x44 = 0x80;
    x45 = 0;
    if (victim && victim->combat_mgr) CombatManager_PostAttacked(victim->combat_mgr, e);
    PowerState_begin_power_attack(((void *)e->power));
}
