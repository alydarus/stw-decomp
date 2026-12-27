/* Act28_PowerAttackCenteredAxe_dtor @ 80287138  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
/* Destructor body of an activity (vtable 8033fa5c) whose base (vtable 8033fad4) is destroyed by 80023018: the same
   steps as 802861cc, a second 801edb64 call, then the base destructor in line. */
#include "match/ctx.h"
#include "include/shared/character.h"

/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
struct PowerState;
extern "C" {
extern char D_8038D9E0[];
void PowerState_end_power_attack(PowerState *);
void SceneLighting_RestoreColour(char *);
}
struct CombatActivity : Activity { virtual ~CombatActivity(); };    /* 0x80023018 */
struct PowerAttackCenteredBase : CombatActivity {    /* 0x802822dc */
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    virtual ~PowerAttackCenteredBase() {}
};
struct Act28_PowerAttackCenteredAxe : PowerAttackCenteredBase {
    virtual ~Act28_PowerAttackCenteredAxe();    /* first: the compiler writes the class table with this source */
    virtual void Update();
    virtual void AnimEnded();
};
Act28_PowerAttackCenteredAxe::~Act28_PowerAttackCenteredAxe() {
    owner->flags5d0.b3 = 0;
    PowerState_end_power_attack(owner->power);
    SceneLighting_RestoreColour(D_8038D9E0);
    owner->flags236.b5 = 0;
    PowerState_end_power_attack(owner->power);
}
