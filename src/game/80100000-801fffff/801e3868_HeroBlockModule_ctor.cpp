/* 801e3868 @ 801e3868  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the block module of POWER, CRASSUS and an ARES who is the player (800e55f4), over that of the block
   module (8012d234); it also fills the power task and puts it on the list of 80164588. */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
typedef void (*FP)();
void HeroBlockModule_reset_handler(); void HeroBlockModule_act_handler(); void HeroBlockModule_update_handler(); void HeroBlockModule_stop_handler();
extern char D_803317AC[];
void __ct__11BlockModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(PowerBlockModule *, CombatManager *, Character *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
float Rng_float(char *);
extern char sda13_m6630;
PowerTask D_803CC540;
extern PowerTask *gHead_80478c08;
PowerBlockModule *__ct__16PowerBlockModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper(PowerBlockModule *m, CombatManager *manager, Character *host, TargetModule *navigator, SteeringHelper *steering) {
    __ct__11BlockModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelperiPFv_vPFv_vPFv_vPFv_vPFv_v(m, manager, host, navigator, steering, 17, HeroBlockModule_reset_handler, HeroBlockModule_act_handler, HeroBlockModule_update_handler, 0, HeroBlockModule_stop_handler);
    m->block.base.vtbl = D_803317AC;
    Character *o = m->block.base.host;
    D_803CC540.owner = o;
    D_803CC540.next = gHead_80478c08;
    gHead_80478c08 = &D_803CC540;
    o->combat_mgr->power_task = &D_803CC540;
    D_803CC540.guard_min = 0.1f;
    D_803CC540.flags.b0 = 0; D_803CC540.flags.b1 = 0; D_803CC540.flags.b2 = 0; D_803CC540.flags.b3 = 0; D_803CC540.flags.b5 = 0; D_803CC540.flags.b6 = 0;
    D_803CC540.guard_max = 0.3f;
    D_803CC540.lo = 0.2f;
    D_803CC540.hi = 0.35f;
    D_803CC540.x38 = 0.333f;
    D_803CC540.chance = 0.5f;
    D_803CC540.target = 0;
    float range = D_803CC540.hi - D_803CC540.lo;
    float fraction = Rng_float(&sda13_m6630);
    D_803CC540.value = range * fraction + D_803CC540.lo;
    D_803CC540.timer = 0.0f;
    float guard_range = D_803CC540.guard_max - D_803CC540.guard_min;
    float guard_fraction = Rng_float(&sda13_m6630);
    D_803CC540.guard_limit = guard_range * guard_fraction + D_803CC540.guard_min;
    D_803CC540.guard_time = 0.0f;
    m->block.base.alt_id = 3;
    return m;
}
}
