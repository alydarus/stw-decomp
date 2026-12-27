/* 801e5510 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19PowerTacticalModuleFv */
//CPP
#include "match/ctx.h"

struct TacticalModule {    /* vtable 0x803236C8 */
    virtual ~TacticalModule();    /* 0x801369b8 */
    virtual void OnBattleModeChanged();    /* 0x801369f4 */
    void operator delete(void *) {}    /* no delete test in the destructors */
};
struct AssassinTacticalModule : TacticalModule {
    virtual ~AssassinTacticalModule() {}    /* 0x8013e9c0 */
};
struct GoalTacticalModule : AssassinTacticalModule {
    virtual ~GoalTacticalModule() {}    /* 0x8013ea08 */
};
struct PowerTacticalModule : GoalTacticalModule {    /* vtable 0x80331790 */
    virtual ~PowerTacticalModule();
    virtual int IsOrderReady();
    virtual void *PickOrder();
    virtual int IsOrderValid();
};
PowerTacticalModule::~PowerTacticalModule() {
}
