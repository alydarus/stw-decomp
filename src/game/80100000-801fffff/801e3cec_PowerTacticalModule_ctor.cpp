/* 801e3cec @ 801e3cec  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the tactical module of the module set POWER (800e55f4) */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void PowerTacticalModule_reset_handler(); void PowerTacticalModule_act_handler(); void PowerTacticalModule_update_handler(); void PowerTacticalModule_late_update_handler(); void PowerTacticalModule_stop_handler();
extern char D_80331790[];
typedef void (*FP)();
void GoalTacticalModule_ctor(PowerTacticalModule *, CombatManager *, Character *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
void PowerTacticalModule_init(PowerTacticalModule *);
PowerTacticalModule *__ct__19PowerTacticalModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper(PowerTacticalModule *m, CombatManager *manager, Character *host, TargetModule *navigator, SteeringHelper *steering) {
    GoalTacticalModule_ctor(m, manager, host, navigator, steering, 18, PowerTacticalModule_reset_handler, PowerTacticalModule_act_handler, PowerTacticalModule_update_handler, PowerTacticalModule_late_update_handler, PowerTacticalModule_stop_handler);
    m->base.tactical.base.vtbl = D_80331790;
    PowerTacticalModule_init(m);
    return m;
}
}
