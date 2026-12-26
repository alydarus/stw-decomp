/* Actce_PowerAttackRadialTwin_dtor @ 80284928  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Deleting-destructor body of an activity (vtable 8033faac): clears the owner's invulnerable bit, calls 801edb64 on the
   owner's power state, then the Activity destructor 80022bbc. Same shape as the activity destructors of 80012a7c / 80013488. */
#include "match/ctx.h"
#include "include/shared/character.h"

/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
typedef struct Act { ActivityData base; } Act;
extern char __vt__27Actce_PowerAttackRadialTwin[];
void PowerState_end_power_attack(PowerState *);
void __dt__8ActivityFv(Act *, int);

Act *Actce_PowerAttackRadialTwin_dtor(Act *p) {
    if (p != 0) {
        p->base.vtbl = __vt__27Actce_PowerAttackRadialTwin;
        p->base.owner->flags5d0.b3 = 0;
        PowerState_end_power_attack(p->base.owner->power);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
