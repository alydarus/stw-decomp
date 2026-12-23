/* 801e3cec @ 801e3cec  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the tactical module of the module set POWER (800e55f4) */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void fn_801e5470(); void fn_801e5450(); void fn_801e5430(); void fn_801e5410(); void fn_801e53f0();
extern char D_80331790[];
typedef void (*FP)();
void fn_8013c7f8(PowerTacticalModule *, CombatManager *, AIChar *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
void fn_801e3d68(PowerTacticalModule *);
PowerTacticalModule *__ct__19PowerTacticalModuleFP13CombatManagerP9Characterii(PowerTacticalModule *m, CombatManager *manager, AIChar *host, TargetModule *navigator, SteeringHelper *steering) {
    fn_8013c7f8(m, manager, host, navigator, steering, 18, fn_801e5470, fn_801e5450, fn_801e5430, fn_801e5410, fn_801e53f0);
    m->base.tactical.base.vtbl = D_80331790;
    fn_801e3d68(m);
    return m;
}
}
