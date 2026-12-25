/* 801254a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12TargetModuleFv */
//CPP
#include "match/ctx.h"

/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character */
};
struct TargetModule;
extern "C" void TargetModule_drop_target(TargetModule *);    /* lets go of the opponent */
/* vtable 0x80323488 */
struct TargetModule : Module {
    virtual ~TargetModule();
};
TargetModule::~TargetModule() { TargetModule_drop_target(this); }
