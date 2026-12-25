/* 801369b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__14TacticalModuleFv */
//CPP
#include "match/ctx.h"

/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x803236c8 */
struct TacticalModule : CombatModule {
    virtual ~TacticalModule();
    virtual void OnBattleModeChanged();    /* 0x801369f4 */

};
TacticalModule::~TacticalModule() {}
