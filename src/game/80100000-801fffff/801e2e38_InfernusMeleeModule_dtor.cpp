/* InfernusMeleeModule_dtor @ 801e2e38  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 80331754. */
#include "match/ctx.h"
/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character (as in 801369b8) */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x80331754 */
struct InfernusMeleeModule : CombatModule {
    virtual ~InfernusMeleeModule();
    virtual void OnBattleModeChanged();    /* 0x801e1bf8 */
};
InfernusMeleeModule::~InfernusMeleeModule() {}
