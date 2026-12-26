/* Act28_PowerAttackCenteredAxe_dtor @ 80287138  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B */
/* Destructor body of an activity (vtable 8033fa5c) whose base (vtable 8033fad4) is destroyed by 80023018: the same
   steps as 802861cc, a second 801edb64 call, then the base destructor in line. */
#include "match/ctx.h"
#include "include/shared/character.h"

/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
typedef struct Act { ActivityData base; } Act;
extern char __vt__28Act28_PowerAttackCenteredAxe[];
extern char D_8033FAD4[];
extern char D_8038D9E0[];
void PowerState_end_power_attack(PowerState *);
void SceneLighting_RestoreColour(char *);
void __dt__14CombatActivityFv(Act *, int);

Act *Act28_PowerAttackCenteredAxe_dtor(Act *p) {
    if (p != 0) {
        p->base.vtbl = __vt__28Act28_PowerAttackCenteredAxe;
        p->base.owner->flags5d0.b3 = 0;
        PowerState_end_power_attack(p->base.owner->power);
        SceneLighting_RestoreColour(D_8038D9E0);
        p->base.owner->flags236.b5 = 0;
        PowerState_end_power_attack(p->base.owner->power);
        if (p != 0) {
            p->base.vtbl = D_8033FAD4;
            __dt__14CombatActivityFv(p, 0);
        }
    }
    return p;
}
