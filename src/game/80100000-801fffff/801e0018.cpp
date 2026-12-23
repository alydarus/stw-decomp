/* 801e0018 @ 801e0018  EXACT GC/2.7 -O4,s -str pool -relax_pointers - alydarus (AI-generated); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* constructor of the tactical module of Crassus: 800e55f4 builds it for the module set CRASSUS */
//CPP
#include "match/ctx.h"
#include "match/boss_modules.h"

extern "C" {
void fn_801e2c64(); void fn_801e2c44(); void fn_801e2c24(); void fn_801e2c04(); void fn_801e2be4();
extern char D_80331764[];
typedef void (*FP)();
void fn_8013c7f8(CrassusTacticalModule *, CombatManager *, AIChar *, TargetModule *, SteeringHelper *, int, FP, FP, FP, FP, FP);
void fn_801e0094(CrassusTacticalModule *);
CrassusTacticalModule *__ct__21CrassusTacticalModuleFP13CombatManagerP9Characterii(CrassusTacticalModule *m, CombatManager *manager, AIChar *host, TargetModule *navigator, SteeringHelper *steering) {
    fn_8013c7f8(m, manager, host, navigator, steering, 20, fn_801e2c64, fn_801e2c44, fn_801e2c24, fn_801e2c04, fn_801e2be4);
    m->base.tactical.base.vtbl = D_80331764;
    fn_801e0094(m);
    return m;
}
}
