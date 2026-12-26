/* Actce_PowerAttackRadialTwin_dtor @ 80284928  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B */
/* Deleting-destructor body of an activity (vtable 8033faac): clears the owner's invulnerable bit, calls 801edb64 on the
   owner's power state, then the Activity destructor 80022bbc. Same shape as the activity destructors of 80012a7c / 80013488. */
/* Class table 8033faac: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" {
/* Owner fields as named in include/include/character_generated.h: power 0xc0, flags236, flags5d0 (bit 0x10 = invulnerable). */
typedef struct PowerState PowerState;
void PowerState_end_power_attack(PowerState *);
}
struct Actce_PowerAttackRadialTwin : Activity {
    virtual ~Actce_PowerAttackRadialTwin();
    virtual void Update();       /* 802841f4 */
    virtual void AnimEnded();    /* 80284828 */
};
Actce_PowerAttackRadialTwin::~Actce_PowerAttackRadialTwin() {
    owner->flags5d0.b3 = 0;
    PowerState_end_power_attack(owner->power);
}
