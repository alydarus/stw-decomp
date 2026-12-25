/* 8012c664 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__12RangedModuleFv */
//CPP
#include "match/ctx.h"

/* a part of a character's behaviour, vtable 0x8031cd00 */
struct Module {
    virtual ~Module() {}
    virtual void OnBattleModeChanged();    /* 0x800e7e94, empty */
    void operator delete(void *) {}    /* the DOL has no delete test: the module lies in the character */
};
/* vtable 0x803234a8 */
struct Shooting {
    int x0[6];
    virtual ~Shooting();
};
struct Body {
    char p0[0x10c];
    Shooting *shooting;
};
/* vtable 0x8031ccf0 */
struct CombatModule : Module {
    virtual ~CombatModule() {}
};
/* vtable 0x80323498 */
struct RangedModule : CombatModule {
    int x4[9];
    Body *body;
    virtual ~RangedModule();
};
RangedModule::~RangedModule() {
    delete body->shooting;
    body->shooting = 0;
}
