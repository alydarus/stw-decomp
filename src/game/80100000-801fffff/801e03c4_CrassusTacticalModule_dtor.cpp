/* 801e03c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__21CrassusTacticalModuleFv */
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
struct Character;
struct CrassusTacticalModule : GoalTacticalModule {    /* vtable 0x80331764 */
    char p4[0x28];
    Character *character;
    virtual ~CrassusTacticalModule();
    virtual int IsOrderReady();
    virtual void *PickOrder();
    virtual int IsOrderValid();
};
extern Character *sda_m6838;
CrassusTacticalModule::~CrassusTacticalModule() {
    if (sda_m6838 == character) sda_m6838 = 0;
}
