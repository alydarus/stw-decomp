/* 801e3cec @ 801e3cec  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the tactical module of the module set POWER (800e55f4) */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void fn_801e5470(); void PowerTacticalModule_act_handler(); void PowerTacticalModule_update_handler(); void fn_801e5410(); void PowerTacticalModule_stop_handler();
extern char D_80331790[];
typedef void (*FP)();
void fn_8013c7f8(PowerTacticalModule *, CombatManager *, Character *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
void PowerTacticalModule_init(PowerTacticalModule *);
PowerTacticalModule *__ct__19PowerTacticalModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper(PowerTacticalModule *m, CombatManager *manager, Character *host, TargetModule *navigator, SteeringHelper *steering) {
    fn_8013c7f8(m, manager, host, navigator, steering, 18, fn_801e5470, PowerTacticalModule_act_handler, PowerTacticalModule_update_handler, fn_801e5410, PowerTacticalModule_stop_handler);
    m->base.tactical.base.vtbl = D_80331790;
    PowerTacticalModule_init(m);
    return m;
}
}
