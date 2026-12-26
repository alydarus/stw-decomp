/* Actd0_PowerAttackRadialAxe_dtor @ 802861cc  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Destructor body of an activity (vtable 8033fa84): clears the owner's invulnerable bit, calls 801edb64 on the owner's
   power state and 800df73c on the object at 8038d9e0, clears bit 0x04 of the owner's flags236, then the Activity
   destructor 80022bbc. */
#include "match/ctx.h"
#include "include/shared/character.h"

/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
typedef struct Act { ActivityData base; } Act;
extern char __vt__26Actd0_PowerAttackRadialAxe[];
extern char D_8038D9E0[];
void PowerState_end_power_attack(PowerState *);
void SceneLighting_RestoreColour(char *);
void __dt__8ActivityFv(Act *, int);

Act *Actd0_PowerAttackRadialAxe_dtor(Act *p) {
    if (p != 0) {
        p->base.vtbl = __vt__26Actd0_PowerAttackRadialAxe;
        p->base.owner->flags5d0.b3 = 0;
        PowerState_end_power_attack(p->base.owner->power);
        SceneLighting_RestoreColour(D_8038D9E0);
        p->base.owner->flags236.b5 = 0;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
