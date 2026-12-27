/* 8024c37c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20SejanusSpecialModuleFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
/* vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}     /* the DOL has no delete test: the module lies in the character */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x803317d8, destructor 0x801e5828 */
struct Charge {
    virtual ~Charge();
    int x4[6];
    int handle;     /* -1 = none */
};
/* vtable 0x8033d730 */
struct SejanusSpecialModule : CombatModule {
    char p4[0x7c - 4];
    Charge x7c;
    virtual ~SejanusSpecialModule();
    virtual void OnBattleModeChanged();    /* 0x8024c010 */
};
SejanusSpecialModule::~SejanusSpecialModule() {}
