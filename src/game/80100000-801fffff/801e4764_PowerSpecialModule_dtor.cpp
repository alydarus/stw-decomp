/* PowerSpecialModule_dtor @ 801e4764  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6) */
/* Virtual function: +0x8 of the class table 80331780. */
#include "match/ctx.h"
/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character (as in 801369b8) */
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x80331780 */
struct PowerSpecialModule_80331780 : CombatModule {
    virtual ~PowerSpecialModule_80331780();
};
PowerSpecialModule_80331780::~PowerSpecialModule_80331780() {}
