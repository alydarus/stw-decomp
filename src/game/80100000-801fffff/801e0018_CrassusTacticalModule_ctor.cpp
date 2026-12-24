/* 801e0018 @ 801e0018  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the tactical module of Crassus: 800e55f4 builds it for the module set CRASSUS */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void CrassusTacticalModule_reset_handler(); void CrassusTacticalModule_act_handler(); void CrassusTacticalModule_update_handler(); void CrassusTacticalModule_late_update_handler(); void CrassusTacticalModule_stop_handler();
extern char D_80331764[];
typedef void (*FP)();
void GoalTacticalModule_ctor(CrassusTacticalModule *, CombatManager *, Character *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
void CrassusTacticalModule_init(CrassusTacticalModule *);
CrassusTacticalModule *__ct__21CrassusTacticalModuleFP13CombatManagerP9CharacterP12TargetModuleP14SteeringHelper(CrassusTacticalModule *m, CombatManager *manager, Character *host, TargetModule *navigator, SteeringHelper *steering) {
    GoalTacticalModule_ctor(m, manager, host, navigator, steering, 20, CrassusTacticalModule_reset_handler, CrassusTacticalModule_act_handler, CrassusTacticalModule_update_handler, CrassusTacticalModule_late_update_handler, CrassusTacticalModule_stop_handler);
    m->base.tactical.base.vtbl = D_80331764;
    CrassusTacticalModule_init(m);
    return m;
}
}
