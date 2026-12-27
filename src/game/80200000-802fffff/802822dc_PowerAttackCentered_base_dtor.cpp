/* 802822dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__23PowerAttackCenteredBaseFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character;
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 flags_lo[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct CombatActivity : Activity {    /* vtable 0x80311bc0 */
    virtual ~CombatActivity();    /* 0x80023018 */
};
struct PowerAttackCenteredBase : CombatActivity {    /* vtable 0x8033FAD4, powerdust.cpp */
    virtual ~PowerAttackCenteredBase();
};
PowerAttackCenteredBase::~PowerAttackCenteredBase() {}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Activity, AT(Activity, flags, Shared_ActivityData, flags) && AT(Activity, flags_lo, Shared_ActivityData, flags.byte.lo) && AT(Activity, owner, Shared_ActivityData, owner) &&
    AT(Activity, id, Shared_ActivityData, id));
